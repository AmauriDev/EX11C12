#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "mini_framework/framework.h"
#include "src/modules.h" // local modules
#include "include/core.h"
#include "include/validation.h"

int main(void)
{
    // Declare local variables.
    int inputValue[ROWS][COLS];
    int *allInput = &inputValue[0][0];
    int temp[ROWS][COLS];
    char outputValue[ROWS][COLS + 1];
    char fileName[INPUT_LENGTH];
    FILE *in;

    // Prompt for a filename
    get_filename_msg(fileName, INPUT_LENGTH, "Type a file name");

    // Validate extension
    if(valid_extension(fileName, ".txt") >= 0){
        // Open a file.
        in = open_file(fileName, "r", EXIT_ON_ERROR);

        // Validate file
        if(valid_file(in) == 1){
            // Get data from the file and store them into int array
            read_data_from_file(in, allInput);

            disglitching(inputValue, temp, ROWS);
            // Convert numeric value to its signal representation
            
            copy_int_to_symbol(temp, outputValue, ROWS);

            // Print digital representation
            print_symbol(outputValue, ROWS);
        
        }else{
            fprintf(stderr, "Error: unknown format. It does not meet the file specification document\n");
        }


        // Close the file
        close_file(in);
    }else{
        fprintf(stderr, "Error: it is not a valid extension\n You can type without an extension\n or type .txt extension\n");
    }

    
    
    return 0;
}


