#include<stdio.h>
#include<string.h>
#include "../mini_framework/framework.h"
#include "modules.h"

/*
* get_filename_msg() -
* ================================================
*
* Description
*   - Prompt for a file name with a custom message
*
* Inputs:
*   @input - Buffer to store string
*   @size  - Size of the buffer
*   @msg   - A custom message to be displayed
*
* Process:
*   - Display a custom message
*   - Ask the user to type a filename
*   - Store it in @input
*   - buffer's length input cannot exceed @size argument
*   - Check if the file has an extension with is_extention()
*
* Output:
*   -  None (the filename is modified in-place).
*
* Note:
*   This function is a wrapper of get_string(). It came from the (mini_framework()) implementation
*
* Dependecies:
*   - mini_framework(), stdio.h, string.h is_extention()
*/

void get_filename_msg(char *input, const int size, const char *msg){
    if(msg != NULL)
        puts(msg);

    get_string(input, size);

    if(strchr(input, '.') == NULL)
        strncat(input, ".txt", 5);
}
        
