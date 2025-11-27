#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "mini_framework/framework.h"
#include "src/modules.h" // local modules

int main()
{
    // Declare local variables.
    static int inputValue[ROWS][COLS];
    static int *allInput = &inputValue[0][0];
    char outputValue[ROWS][COLS + 1];
    FILE *in;


    // Open a file.
    in = open_file("file.txt", "r", EXIT_ON_ERROR);


    read_data_from_file(in, allInput);


    // Close the file
    close_file(in);

    // Convert numeric value to its signal representation
    copy_int_to_symbol(inputValue, outputValue, ROWS);

    // Print digital representation
    print_symbol(outputValue, ROWS);
    return 0;
}


