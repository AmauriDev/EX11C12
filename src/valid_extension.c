#include<string.h>
#include "modules.h"

/*
* ==================================
* valid_extension() : Integer module
* ==================================
*
* Description:
*   - This module checks if the file has a valid extension
*
* =================================
* Inputs:
* =================================
*   @input - Buffer to store string
*   @size  - Size of the buffer.
*   @ext   - extension of the file
*
* =================================
* Process:
* =================================
*   1. Check if the file has an extension
*   2. If the file does not have an extension return 0 (without extension) - get_filename_msg() add an extension if the user forgot type it.
*   3. If the file has the correct extension return 1 (Valid extension)
*   4. If the file has the incorret extension return -1 (Invalid extension)
*
* =================================
* Return:
* =================================
*   1. return 0 (Without extenstion)
*   2. return 1 (Valid extenstion)
*   3. return -1 (Invalid extention)
*
* Dependencies
*   - string_in(), <string.h>
*/


int valid_extension(const char *name, const char *ext){
    // Check if there is not a period
    if(strchr(name, '.') == NULL)
        return 0;
        
    if(string_in(name, ext) == 1)
        return 1;
    else
        return -1;

}
