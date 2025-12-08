#ifndef MODULES_H
#define MODULES_H
#include<stdio.h>
#include<ctype.h>
#define EXIT_ON_ERROR 1
#define CONTINUE_ON_ERROR 0
#define INPUT_LENGTH 100
void close_file(FILE *in);
void get_filename_msg(char *input, const int size, const char *msg);
int valid_file(FILE *in);
int valid_extension(const char *input, const char *ext);
int string_in(const char *s1, const char *s2);
#endif // MODULES_H
