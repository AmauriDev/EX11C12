#include<stdio.h>
#include <ctype.h>
#include "../../include/core.h"
static int char_to_int(int c);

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
*   - `char_to_int()` - private function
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



/*
* char_to_int() Module
*---------------------
* Description:
*   Convert each digit character ('0' - '9') to its integer value.
*
* Inputs:
*   @c An integer representing a character (typical for <ctype.h> functions)/
* 
* Process:
*   - Check if the character is a digit using isdigit().
*   - If it is a digit, convert from ASCII to its integer equivalent
*   - If not a digit return -1 as an invalid value.
*
* Output:
*   Returns:
*       0-9 : valid integer converted from character.
*       -1  : if the input is not a digit
*
* Notes:
*   This function assumes standard ASCII encoding, where digit characters are contigous.
* Dependencies:
*   <ctype.h> standard library.
*/
static int char_to_int(int c){
    if(isdigit(c))
        return (int) c - '0';

    return -1;
}
