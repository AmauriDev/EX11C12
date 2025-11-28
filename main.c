#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "mini_framework/framework.h"
#include "src/modules.h" // local modules

/*
* [0.9.0] get_filename()
constant length
get_filename_msg
*/

int main(void)
{
    // Declare local variables.
    static int inputValue[ROWS][COLS];
    static int *allInput = &inputValue[0][0];
    char outputValue[ROWS][COLS + 1];
    char fileName[INPUT_LENGTH];
    FILE *in;


    get_filename_msg(fileName, INPUT_LENGTH, "Type a file name");

    // Open a file.
    in = open_file(fileName, "r", EXIT_ON_ERROR);

    // Validate file
    if(valid_file(in) == 1){
        // Get data from the file and store them into int array
        read_data_from_file(in, allInput);

        // Convert numeric value to its signal representation
        copy_int_to_symbol(inputValue, outputValue, ROWS);

        // Print digital representation
        print_symbol(outputValue, ROWS);
        
    }else{
        fprintf(stderr, "Error: unknown format. It does not meet the file specification document\n");
    }


    // Close the file
    close_file(in);
    
    return 0;
}


