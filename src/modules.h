#ifndef MODULES_H
#define MODULES_H
#include<stdio.h>
#include<ctype.h>
int char_to_int(int);
char int_to_symbol(int);
void close_file(FILE *in);
void print_symbol(char line[][31], int rows);
void read_data_from_file(FILE *in, int *store);
#endif // MODULES_H
