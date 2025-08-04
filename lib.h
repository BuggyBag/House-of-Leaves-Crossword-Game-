#ifndef LIB_H
#define LIB_H

#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <errno.h>
#include <time.h>
#include <pthread.h>
#include <semaphore.h>
#include <string.h>

#define BOARD_SIZE 30
#define INSTRUCTIONS 10

extern char instructions[INSTRUCTIONS][250];

void clearConsole();
void enterToContinue();
void printBoard(char board[BOARD_SIZE][BOARD_SIZE]);
void toLowerCase(char str[]);
void killErrorHandler(int k);

#endif  // LIB_H