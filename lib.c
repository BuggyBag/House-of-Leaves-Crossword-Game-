#include "lib.h"

char instructions[INSTRUCTIONS][250] = {
    " Bienvenido a la casa de hojas: el misterioso crucigrama cambiante. \n",
    "\n Las reglas son simples:",
    "\n\t - Hay 6 palabras (3 verticales y 3 horizontales)",
    "\n\t - El tablero se mostrará como incógnitas (x) en donde haya una palabra."
    "\n\t - Una vez que inicie el juego tendrás 15 segundos para iniciar a resolver.",
    "\n\t   Si no se ha comenzado dentro del tiempo marcado, se cambiará una palabra\n\t   aleatoria del crucigrama y se reestablecerá el contador.",
    "\n\t - Para adivinar se debe seleccionar la definición introduciendo su número\n\t   indicador y posteriormente la palabra sin acentos.",
    "\n\t - Si se adivina una palabra, ya no se modificará, se mostrará en el tablero\n\t   y el contador empezará nuevamente.",
    "\n\t - Si la palabra no se adivina, tendrás 20 segundos para seguir intentando\n\t   con esa palabra antes de que cambie.",
    "\n\n Buena suerte. "
};

//clear console
void clearConsole() {
    printf("\033[1J\033[H");
    printf("\t\t LA CASA DE HOJAS \n\n");
}

//press enter to continue after board is ready
void enterToContinue(){
    //continue to game after instructions
    printf("Presiona enter para continuar... ");
    char next;
    scanf("%c", &next);

    clearConsole();
}

//print current board
void printBoard(char board[BOARD_SIZE][BOARD_SIZE]) {
    for (int i = 0; i < BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            if (board[i][j] == '\0') {
                printf("X ");
            } else {
                printf("%c ", board[i][j]);
            }
        }
        printf("\n");
    }
}

//transform to lower case
void toLowerCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32; //transform using ASCII
        }
    }
}

//kill error handling
void killErrorHandler(int k){
    if (k < 0){
        perror("kill error: ");
    }
}