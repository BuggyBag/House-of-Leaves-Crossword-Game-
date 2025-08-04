#ifndef STRUCTURES_H
#define STRUCTURES_H

#include "lib.h"

#define NUM_CROSSWORDS 6
#define MAX_WORDS 100
#define WORD_LENGTH 15
#define DEFINITION_LENGTH 200

//word list
extern char words[MAX_WORDS][WORD_LENGTH];

//definition list
extern char definitions[MAX_WORDS][DEFINITION_LENGTH];

struct Word {
    char word[WORD_LENGTH];
    char definition[DEFINITION_LENGTH];
};

struct CrossWord {
    char word[WORD_LENGTH];
    char def[DEFINITION_LENGTH];
    int index;
};

int isDictionaryEmpty(struct Word dictionary[]);
void createDictionary(struct Word dictionary[]);
void createCrossWord(struct CrossWord game[], struct Word dictionary[]);
void placeHorizontal(char board[BOARD_SIZE][BOARD_SIZE], struct CrossWord crossword);
void placeVertical(char board[BOARD_SIZE][BOARD_SIZE], struct CrossWord crossword);

#endif