#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "mini_framework/framework.h"
#include "src/modules.h" // local modules
#define ROWS 20
#define COLS 30
#define EXIT_ON_ERROR 1

int main()
{
    // Declare local variables.
    static int inputValue[ROWS][COLS];
    static int *allInput = &inputValue[0][0];
    char outputValue[ROWS][COLS + 1];
    int indexValue = 0, rows = 0, cols = 0;
    int c, value;
    FILE *in;


    // Open a file.
    in = open_file("file.txt", "r", EXIT_ON_ERROR);


    while((c = fgetc(in)) != EOF){
        if(!isspace(c)){
            value = char_to_int(c);
            if(value == -1)
                *(allInput++) = 0;
            else
                *(allInput++) = value;
        }

    }


    // Close the file
   close_file(in);

    // Convert numeric value to its signal representation
    for(rows = 0; rows < ROWS; rows++){
        for(cols = 0; cols < COLS; cols++){
            indexValue = inputValue[rows][cols];
            outputValue[rows][cols] = int_to_symbol(indexValue);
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


