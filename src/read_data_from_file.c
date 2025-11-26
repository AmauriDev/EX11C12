#include<stdio.h>
#include "modules.h"


/*
* read_data_from_file() Module
*-----------------------------
* Description:
*   - Read charactes from file filtering [space, tab] character and convert from digit character to int value using `char_to_int()`
*
* Inputs:
*   @in - A pointer to opened FILE stream
*   @store - A pointer to int array
*
* Process:
*   - Read character by character until EOF
*   - Filter character read with isspace()
*   - Call char_to_int() to convert from digit character to its equivalent int
*   - Validate value from `char_to_int()` to store it on @store pointer int array
*   - Store each character converted into @a pointer array
*
* Output:
*   - no return or output value.
*
* Dependencies:
*   - <ctype.h> standard library
*   - `char_to_int()`
*/

void read_data_from_file(FILE *in, int *store){
    // Declare local variable
    int value = 0, c;

    while((c = fgetc(in)) != EOF){
        if(!isspace(c)){
            value = char_to_int(c);
            if(value == -1)
                *(store++) = 0;
            else
                *(store++) = value;
        }
    }
}