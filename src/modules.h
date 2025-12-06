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
int valid_extension(const char *input, const char *ext);
int string_in(const char *s1, const char *s2);
void get_neighbors(const int inputs[][COLS], int row, int col, int neighbors[], int *count);
int get_average(const int input[], int const size);
int is_glitch(const int inputs[][COLS], int rows, int cols, const int neighbors[], int count);
void disglitching(const int inputs[][COLS], int outputs[][COLS], const int rows);
#endif // MODULES_H
