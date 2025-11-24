#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "mini_framework/framework.h"
#define ROWS 20
#define COLS 30
#define SIGNAL_LENGTH 11
#define EXIT_ON_ERROR 1
#include "src/modules.h" // local modules
int main()
{
    // Declare local variables.
    static int inputValue[ROWS][COLS];
    static int *allInput = &inputValue[0][0];
    char outputValue[ROWS][COLS + 1];
    char signal[SIGNAL_LENGTH] = {' ', '\'', '.', ':', '~', '*', '=', '"', '%', '#'};
    int indexValue = 0, rows = 0, cols = 0;
    int c;
    FILE *in;


    // Open a file.
    in = open_file("file.txt", "r", EXIT_ON_ERROR);


    while((c = fgetc(in)) != EOF){
        if(isspace(c)) continue;

        *(allInput++) = char_to_int(c);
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


