#include<stdio.h>
#include "../../include/core.h"
/*
* print_symbol() Module
*
* Description:
*   - print symbolic character as a digital picture.
*
* Input:
*   @ line - string character array.
*   @ rows - Set the maximum rows's length
*
* Process:
*   - Go in a loop through lines from 0 to @rows elements
*
* Output
*   - Each string in @lines array
*
* Notes:
*   Each lines have to end with null character
*
* Dependecies
*   - <stdio.h> standard library
*/

 void print_symbol(char line[][COLS + 1], int rows){
    int index;
    for(index = 0; index < rows; index++){
        puts(line[index]);
    }
}
