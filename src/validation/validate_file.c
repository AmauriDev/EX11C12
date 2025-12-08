#include<stdio.h>
#include<ctype.h>
#include "../../include/validation.h"


/*
* ==========================================
* valid_file() - File specification document
* ==========================================
* 
* Description:
*   This module checks if the file meets characters specification document.
*
* Inputs:
*   @in - A pointer to an opened FILE stream
*
* Process:
*   1 Read the file until eof.
*   2 Count all characters read.
*   3 Filter digit, space and newline character ('\n') character.
*   4 Count all digits character.
*   5 Count all spaces character.
*   6 Go to start to the file.
*   7 Validate digits, spaces and total characters
* 
* Return:
*   - If the file is valid return 1 is not return 0
*
* Note:
*   - I check  c variable == ' ' because I only want to filter space character
*
* Dependencies:
*   - <stdio.h>, <ctype.h>
*/


int valid_file(FILE *in){
    // Declare local variables
    const int TOTAL_CHARACTER = 1180;
    const int TOTAL_VALID_DIGIT = 600;
    const int TOTAL_VALID_SPACES = 580;
    int validDigit = 0;
    int validSpace = 0;
    int totalCharacter = 0;
    int c = 0;
    while((c = fgetc(in)) != EOF){
        if(c == '\n') continue; // Filter newline 

        totalCharacter++; // Count all characters

        if(isdigit(c))
            validDigit++;
        
        if(c == ' ')
            validSpace++;
        
        
    }
    // Go to start to the file.
    rewind(in);

    if(totalCharacter == TOTAL_CHARACTER && validDigit == TOTAL_VALID_DIGIT && validSpace == TOTAL_VALID_SPACES)
        return 1;
    else
        return 0;
}