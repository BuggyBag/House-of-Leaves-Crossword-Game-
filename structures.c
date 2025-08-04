#include "structures.h"

//word list
char words[MAX_WORDS][WORD_LENGTH] = {
        "algoritmo",
        "binario",
        "compilador",
        "pantalla",
        "cifrado",
        "firewall",
        "interfaz",
        "hardware",
        "internet",
        "nucleo",
        "logica",
        "aprendizaje",
        "red",
        "sistema",
        "programa",
        "consulta",
        "software",
        "terabyte",
        "virus",
        "servidor",
        "melodia",
        "ritmo",
        "armonia",
        "instrumento",
        "voz",
        "cancion",
        "partitura",
        "compas",
        "coro",
        "sinfonia",
        "acorde",
        "piano",
        "guitarra",
        "bateria",
        "notas",
        "solfeo",
        "interpretacion",
        "composicion",
        "estribillo",
        "clave",
        "pintura",
        "escultura",
        "dibujo",
        "digital",
        "grabado",
        "arquitectura",
        "fotografia",
        "instalacion",
        "performance",
        "collage",
        "grabado",
        "ilustracion",
        "lienzo",
        "escenario",
        "esquema",
        "retrato",
        "paisaje",
        "abstraccion",
        "naturaleza",
        "figura",
        "novela",
        "poesia",
        "drama",
        "autor",
        "personaje",
        "trama",
        "verso",
        "prosa",
        "poeta",
        "genero",
        "lector",
        "escritor",
        "estilo",
        "argumento",
        "capitulo",
        "editorial",
        "antologia",
        "sinopsis",
        "critica",
        "literatura",
        "avion",
        "tren",
        "coche",
        "barco",
        "maleta",
        "hotel",
        "playa",
        "montana",
        "ciudad",
        "turista",
        "excursion",
        "guia",
        "mapa",
        "boleto",
        "pasaporte",
        "visado",
        "reserva",
        "vuelo",
        "viaje",
        "destino"
};

//definition list
char definitions[MAX_WORDS][DEFINITION_LENGTH] = {
        "Conjunto de instrucciones ordenadas para resolver un problema.",
        "Sistema de numeración con base 2, a menudo utilizado por las computadoras.",
        "Programa que traduce código escrito en un lenguaje de alto nivel a código máquina.",
        "Principal dispositivo de salida, que muestra datos o información a los usuarios de manera visual.",
        "Proceso de convertir información o datos en un código para prevenir el acceso no autorizado.",
        "Sistema de seguridad que actúa como barrera entre una red confiable y una no confiable.",
        "Interfaz de Usuario - tipo de interfaz que permite a los usuarios interactuar con dispositivos electrónicos mediante iconos y elementos visuales.",
        "Componentes físicos de un sistema informático, como la placa base, la CPU y la RAM.",
        "Red global que conecta millones de computadoras, permitiendo el intercambio de información.",
        "Componente central de un sistema operativo.",
        "Ciencia del razonamiento y la inferencia.",
        "Campo de la inteligencia artificial que brinda a las computadoras la capacidad de aprender sin ser programadas explícitamente.",
        "Conjunto de computadoras o dispositivos interconectados.",
        "Software que administra el hardware de la computadora y proporciona servicios comunes para programas de computadora.",
        "Proceso de escribir programas de computadora.",
        "Solicitud de información de una base de datos.",
        "Conjunto de instrucciones, datos o programas utilizados para operar computadoras y ejecutar tareas específicas.",
        "Unidad de información digital igual a 1,024 gigabytes o aproximadamente 1.1 billones de bytes.",
        "Tipo de software malicioso que puede replicarse y propagarse a otras computadoras.",
        "Equipo o programa que proporciona funcionalidades o servicios para otras computadoras en una red."
        "Sucesión de sonidos ordenados en el tiempo.",
        "Patrón regular de sonidos o movimientos.",
        "Combinación de sonidos que suenan bien juntos.",
        "Dispositivo utilizado para producir música.",
        "Sonido producido por las cuerdas vocales.",
        "Composición musical con letra y melodía.",
        "Documento que representa musicalmente una composición.",
        "División de tiempo en la música.",
        "Grupo de cantantes que interpretan juntos.",
        "Composición musical para orquesta.",
        "Conjunto de tres o más notas tocadas simultáneamente.",
        "Instrumento de teclado con cuerdas percutidas.",
        "Instrumento de cuerda pulsada.",
        "Instrumento de percusión.",
        "Símbolos utilizados para representar sonidos musicales.",
        "Sistema de enseñanza de la música.",
        "Acto de ejecutar una pieza musical.",
        "Creación de una obra musical.",
        "Sección repetida en una canción.",
        "Signo que indica la altura de las notas musicales."
        "Representación de formas y figuras en una superficie utilizando pigmentos y otros medios.",
        "Creación tridimensional de formas utilizando diversos materiales como piedra, metal, madera, etc.",
        "Representación gráfica de formas y figuras utilizando lápices, carbón, tinta, etc.",
        "Forma de arte que utiliza tecnología digital para crear obras de arte.",
        "Técnica de impresión en la que se graba una imagen sobre una superficie plana.",
        "Diseño y construcción de edificios y otras estructuras.",
        "Captura de imágenes utilizando una cámara.",
        "Obras de arte creadas para un lugar específico y que interactúan con el entorno.",
        "Actuación o presentación en vivo que se realiza como forma de expresión artística.",
        "Composición artística que utiliza imágenes y elementos de diferentes fuentes.",
        "Técnica de impresión en la que se graba una imagen sobre una superficie plana.",
        "Representación visual que complementa o interpreta un texto.",
        "Tela preparada para pintar.",
        "Espacio destinado a la representación de obras teatrales o musicales.",
        "Esquema gráfico que representa una serie de ideas o conceptos.",
        "Representación artística de una persona.",
        "Representación visual de un entorno natural o urbano.",
        "Expresión artística que no intenta representar la realidad de manera precisa, sino que se centra en formas y colores.",
        "Representación artística de objetos inanimados, como frutas, flores o utensilios.",
        "Representación artística de una figura humana."
        "Obra literaria de ficción narrativa extensa.",
        "Expresión artística que utiliza la belleza del lenguaje para transmitir emociones y sensaciones.",
        "Obra teatral con acción, diálogos y personajes.",
        "Persona que escribe obras literarias.",
        "Individuo ficticio que aparece en una obra literaria.",
        "Secuencia de eventos en una obra literaria.",
        "Unidad mínima de la poesía, compuesta por una serie de versos.",
        "Texto escrito en prosa, sin métrica ni rima.",
        "Persona que escribe poesía.",
        "Categoría en la que se clasifican las obras literarias según sus características comunes.",
        "Persona que lee obras literarias.",
        "Persona que escribe obras literarias.",
        "Manera de escribir característica de un autor o época.",
        "Secuencia de eventos principales en una obra literaria.",
        "División de una obra literaria en secciones.",
        "Empresa encargada de publicar y distribuir obras literarias.",
        "Colección de obras literarias de diferentes autores.",
        "Resumen breve que describe el contenido de una obra literaria.",
        "Análisis o evaluación de una obra literaria.",
        "Conjunto de obras escritas por un pueblo o una nación."
        "Medio de transporte aéreo.",
        "Medio de transporte ferroviario.",
        "Medio de transporte terrestre con cuatro ruedas.",
        "Medio de transporte acuático.",
        "Bolsa o equipaje para llevar objetos personales en un viaje.",
        "Establecimiento que ofrece alojamiento y otros servicios a los viajeros.",
        "Zona costera donde la tierra se encuentra con el mar o un lago.",
        "Elevación natural de terreno con pendientes pronunciadas.",
        "Área urbanizada con una densa población y una variedad de servicios y actividades.",
        "Persona que viaja o visita un lugar por placer.",
        "Salida organizada para visitar un lugar de interés.",
        "Persona que proporciona información y asistencia durante un viaje.",
        "Representación gráfica de una zona geográfica.",
        "Documento que autoriza el uso de un servicio o la entrada a un evento.",
        "Documento oficial emitido por un gobierno que permite viajar al extranjero.",
        "Permiso oficial para entrar y permanecer en un país extranjero.",
        "Acción de asegurar un lugar o servicio para uso futuro.",
        "Desplazamiento en avión de un lugar a otro.",
        "Acto de viajar de un lugar a otro.",
        "Lugar al que alguien se dirige o está destinado a llegar."
};

//check if a dictionary is already created
int isDictionaryEmpty(struct Word dictionary[]) {
    return (strlen(dictionary[0].word) == 0);
}

//create dictionary using words and definitions
void createDictionary(struct Word dictionary[]) {
    if (isDictionaryEmpty(dictionary)) {
        for (int i = 0; i < MAX_WORDS; i++) {
            strcpy(dictionary[i].word, words[i]);
            strcpy(dictionary[i].definition, definitions[i]);
        }
    }   
    printf("\n - El diccionario está listo - \n\n");
}

//create the crossword for the game using the dictionary
void createCrossWord(struct CrossWord game[], struct Word dictionary[]){
    //seed the random number generator
    srand(time(NULL));

    //select 6 random words in the dictioary to store with the indices
    for (int i = 0; i < NUM_CROSSWORDS; i++) {
        int randNum = (rand() % MAX_WORDS);

        strcpy(game[i].word, dictionary[randNum].word);
        strcpy(game[i].def, dictionary[randNum].definition);
        game[i].index = randNum;
    }
}

//place the horizontal word
void placeHorizontal(char board[BOARD_SIZE][BOARD_SIZE], struct CrossWord crossword) {
    int row = BOARD_SIZE / 2;
    int col = BOARD_SIZE / 2 - strlen(crossword.word) / 2;
    for (int i = 0; i < strlen(crossword.word); i++) {
        board[row][col + i] = crossword.word[i];
    }
}

//place the vertical word
void placeVertical(char board[BOARD_SIZE][BOARD_SIZE], struct CrossWord crossword) {
    int row = BOARD_SIZE / 2 - strlen(crossword.word) / 2;
    int col = BOARD_SIZE / 2;
    for (int i = 0; i < strlen(crossword.word); i++) {
        board[row + i][col] = crossword.word[i];
    }
}