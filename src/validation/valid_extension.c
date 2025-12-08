#include<string.h>
#include "../../include/validation.h"
static int string_in(const char *s1, const char *s2);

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


/*
* ============
* string_in() 
* ============
*
* Description:
*   - This module searches a string into another string until null character
*
* Inputs:
*   - @s1 string array the contain the word
*   - @s2 string array to look up.
*
* Process: 
*   1. Get the string's length from @s1 and store into s1Length
*   2. Get the string's length from @s2 and store into s2Length
*   3. The difference between s1Length and s2Length is stored into size
*   4. Go through a while loop from @s1 first charcter
*   5. If the @s2 does not contain into @s1 move pointer value at 1 and search again.
*   6. If the string was found return 1 and break is not return -1
*
* Return:
*    - 1 found string
*    - (-1) not found
*
* Dependencies
*   - string.h
*/

static int string_in(const char *s1, const char *s2){
	int s1length = strlen(s1);
	int s2length = strlen(s2);
	int size = s1length - s2length;
	int counter = 0;
	while(counter <= size){
        if(strncmp(s1 + counter, s2, s2length) == 0){
            return 1;
            break;
        }
        counter++;
	}
	return -1;
}