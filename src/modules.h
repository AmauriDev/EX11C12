#ifndef MODULES_H
#define MODULES_H
#include<stdio.h>
#include<ctype.h>
#define EXIT_ON_ERROR 1
#define CONTINUE_ON_ERROR 0
#define ROWS 20
#define COLS 30
#define INPUT_LENGTH 100
int char_to_int(int);
char int_to_symbol(int);
void close_file(FILE *in);
void print_symbol(char line[][COLS + 1], int rows);
void read_data_from_file(FILE *in, int *store);
void copy_int_to_symbol(const int source[][COLS], char string[][COLS + 1], int max);
void get_filename_msg(char *input, const int size, const char *msg);
int valid_file(FILE *in);
#endif // MODULES_H
