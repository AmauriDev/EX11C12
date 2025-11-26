#include<stdio.h>
#include "modules.h" // linked to main 
/*
* close_file() Module
*--------------------
* Description:
*   Wrapper around fclose() that prints a custon message.
*
* Inputs: 
*   @in A pointer to an open FILE stream.
*
* Process: 
*   - Validate pointer.
*   - Attempt to close the file.
*   - Print a success or error message.
*
* Output: 
*   Prints a custom message to stdout or stderr.
*
* Dependencies: 
*   <stdio.h> standard library.
*/

void close_file(FILE *in){
    if(in == NULL){
        fprintf(stderr, "Error: cannot close a NULL file pointer\n");
        return;
    }

    if(fclose(in) == 0){
        fprintf(stdout, "The file closed successfully\n");
    }else{
        fprintf(stderr, "Error: an error occurred trying to close the file");
    }
}