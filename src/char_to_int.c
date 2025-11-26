#include <ctype.h>
#include "modules.h"

/*
 * char_to_int - convert a numeric-character to numeric-integer
 *Arguments:
 * @c - receives character to be converte
 * 
 * Returns: 'c - '0' value converted to integer value.
 *          -1 - If it is not success.
 * 
 * Dependency: 'ctype.h'
 *             'isdigit()' - filter any not digital value.
 * 
 */
int char_to_int(int c){
    if(isdigit(c))
        return (int) c - '0';

    return -1;
}
