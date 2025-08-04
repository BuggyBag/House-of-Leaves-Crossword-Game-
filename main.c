#include "structures.h"

//declare new dictionary
struct Word dictionary[MAX_WORDS];
struct CrossWord game[NUM_CROSSWORDS];

int FLAG, READY;
char board[BOARD_SIZE][BOARD_SIZE];

// declare the semaphore as a global variable
// so that the threads can use it
sem_t semaphore;
        //sem_wait(&semaphore); // wait until semaphore is free
        //critical region (when two words are to be changed, wait until
        //the first is changed and then continue with the next one)
        //sem_post(&semaphore); // release semaphore after computations

//initialize board with matrix and threads-----------------------------------------------------------------------------------------------------------------
void initBoard(){
    //fill the board with blank spaces
    for (int i = 0; i < BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            board[i][j] = ' ';
        }
    }

    //use the previously started word array to create a crossword
    for (int i = 0; i < NUM_CROSSWORDS; i++) {
        //place half of the words horizontally and half of the words vertically
        if (i%2 == 0){
            placeHorizontal(board, game[i]);
        } else {
            placeVertical(board, game[i]);
        }   
    }


}

//child process will display instructions
//while game is prepared
void displayInstructions(pid_t pid){
    for(int i = 0; i < INSTRUCTIONS; i++){
        //print the instructions
        sleep(1);
        printf("%s\n", instructions[i]);
    }

    //if fork was succesful, wait until board game is ready
    if (pid == 0){
        //notify procces has ended
        int k = kill(getppid(), SIGUSR2);
        killErrorHandler(k);                                        
        exit(0);
    }
}

//when instructions are ready, wait for player to continue game
void instructionsReady(int signum){
    READY = 1; //ready flag is true
}

void * initialize(void * args){
    //initialize board in background
    initBoard();
    pthread_exit(NULL);
}

//father process will prepare the board in background
//create crossword, threads and prepare alarms/signals
void prepareBoard(pid_t pid){
    //if fork was succesful
    if (pid > 0){
        //register signal handler
        signal(SIGUSR2, instructionsReady);

        //subthread to wait for instructions
        pthread_t init;
        int state = pthread_create(&init, NULL, &initialize, NULL);

        //wait for instructions
        pause();

        //wait for board and instructions to be ready
        pthread_join(init, NULL);
    } else {
        //if error in fork: initialize board, then display instructions
        initBoard();
        displayInstructions(pid);
    }

    enterToContinue();
    return;
}

//function to agilize the preparation with processes
void prepareGame(){
    pid_t pid_prepare = fork();
    READY = 0; //restart global variable

    //if error --> load game sequentially, else --> load game concurrently
    if (pid_prepare < 0){
        perror("Error al preparar el juego, la carga tardará un poco más... ");
        prepareBoard(pid_prepare);
    } else if (pid_prepare == 0){
        displayInstructions(pid_prepare);
    } else {
        prepareBoard(pid_prepare);
    }
}

//game management function
void startGame(){
    //initialize dictionary and board
    createDictionary(dictionary);
    createCrossWord(game, dictionary);
    prepareGame();

    //----do game-----------------------------------------------------------------------------------------------------------------------------------

    //clear board after game execution
    clearConsole();

    //flag access for a new game instance
    FLAG = 1;
                                                                                                        printf("\nflag is 1");
}

//function to end program
void endGame(){
    int game_status;

    //wait for child process to end (avoid unfinished processes)
    wait(&game_status);
    
    //store scores and words in the file
    //- - - - - - - -------------------------------------------------------------------------------------------------------------------------

    //kill actual process --> end game
    printf("\n Juego terminado... \n\n");
    kill(getpid(), SIGTERM);
}

//game menu (game instance)
void menu(){
    do{
        char answer;
        
        //menu UI
        printf(" Iniciar nuevo juego [S/n]:  ");
        scanf(" %c", &answer);

        //answer handling
        if (answer != 'S' && answer != 's'){
            if (answer == 'N' || answer == 'n'){
                //if answer == no --> signal to end game
                printf("\n ¡Gracias por jugar! \n");
                kill(getppid(), SIGUSR2);
                exit(1); //exit process
            } else {
                //entry not recognized, new input
                printf("\n Entrada no reconocida.");
                printf("\n Intente de nuevo.\n");
            }
        } else {
            //reset flag && signal to start game
            FLAG = 0;
            kill(getppid(), SIGUSR1);
            break;
        }
        
    }while(FLAG);
}

//function to check the flag status
void * flagStatus( void *args ){
    //ask the flag for access constantly
    while(1){
        if (FLAG > 0){
            //exit thread when access is given
            pthread_exit(NULL);
        }
    }
}

//child process will run the menu
void menuProcess(){  
        //thread that tracks a flag
        pthread_t flag_thread;
        FLAG = 1;
        
        do{
            //track the flag
            int state = pthread_create( &flag_thread, NULL, &flagStatus, NULL );
            //wait for the flag
            pthread_join(flag_thread, NULL);   
                                                                                                                printf("\naccess was given\n");
            //display menu  
            menu();       
        }while(1);

        exit(1);   
}

//father process will run the game
void gameProcess(){
    //init signals
    signal(SIGUSR1, startGame); //sig usr 1 --> start game
    signal(SIGUSR2, endGame); //sig usr 2 --> end game

    do{
        //wait for a signal
        pause();
    }while(1);
}

// ----------------------------- //
// main code, initialize program //
// ----------------------------- //
int main(void){
    printf("\t\t LA CASA DE HOJAS \n\n");

    sem_init(&semaphore, 0, 1); //initialize semaphore

    //pid for initializing game
    pid_t game_pid;

    //create a child
    game_pid = fork();

     //error handling
    if (game_pid < 0) {
        perror("Error: couldn't create an instance of the game. ");
        kill(getpid(), SIGKILL); //kill process to avoid more errors
    } else if (game_pid == 0) {
        menuProcess();
    } else {
        gameProcess();
    }

    return 0;
}