#ifndef VALIDATION_H
#define VALIDATION_H
#include <stdio.h>
int valid_file(FILE *in);
int valid_extension(const char *name, const char *ext);
#endif