#ifndef CORE_H
#define CORE_H
#include <stdio.h>
#define ROWS 20
#define COLS 30
void read_data_from_file(FILE *in, int *store);
void disglitching(const int inputs[][COLS], int outputs[][COLS], const int rows);
void copy_int_to_symbol(const int source[][COLS], char string[][COLS + 1], int max);
void print_symbol(char line[][COLS + 1], int rows);
#endif