#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "mini_framework/framework.h"
#define ROWS 20
#define COLS 30
#define SIGNAL_LENGTH 11
#define EXIT_ON_ERROR 1
int main()
{
    // Declare local variables.
    static int inputValue[ROWS][COLS];
    char outputValue[ROWS][COLS + 1];
    char signal[SIGNAL_LENGTH] = {' ', '\'', '.', ':', '~', '*', '=', '"', '%', '#'};
    int indexValue = 0, rows = 0, cols = 0;
    int c;
    FILE *in;

    // Open a file.
    in = open_file("file.txt", "r", EXIT_ON_ERROR);


    while((c = getc(in)) != EOF){
        if(isdigit(c) && !isspace(c) && c != '\n'){
            inputValue[rows][cols] = (int) c - '0';
            cols++;
        }

    }


    // Close the file
    if(fclose(in) == 0){
        fprintf(stdout, "The file closed successfully\n");
    }else{
        fprintf(stderr, "Error: an error occur trying to close the file");
    }

    // Convert numeric value to its signal representation
    for(rows = 0; rows < ROWS; rows++){
        for(cols = 0; cols < COLS; cols++){
            indexValue = inputValue[rows][cols];
            outputValue[rows][cols] = signal[indexValue];
        }
        outputValue[rows][cols] = '\0';
    }

    // Print digital representation
    for(rows = 0; rows < ROWS; rows++){
        for(cols = 0; cols < COLS; cols++){
            printf("%c", outputValue[rows][cols]);
        }
        printf("\n");
    }
    return 0;
}

// Modules definition
int convert_char_to_int(int c){
// dependencies `ctype.h
    int digit = 0;
    if(isdigit(c) && !isspace(c) && c != '\n')
        digit = (int) c - '0';

    return digit;
}
