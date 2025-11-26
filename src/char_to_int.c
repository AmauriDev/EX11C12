#include <ctype.h>
#include "modules.h"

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
int char_to_int(int c){
    if(isdigit(c))
        return (int) c - '0';

    return -1;
}
