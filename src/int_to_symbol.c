#include "modules.h"

/*
* int_to_symbol() Module
*-----------------------
*
* Description:
*   Convert an integer value ('0' - '9') to its corresponding
*   ASCII symbol used for visual representation
*
* Inputs:
*   @location - The index of the symbol (expected range: 0-9).
*
* Process:
*   - Validate the index.
*   - Return the mapped symbol.
*   - If out of range, return a fallback symbol.
*
* Output:
*   - A single character representing the symbol.
* 
* Notes:
 *     Symbol map:
 *         0 → ' '
 *         1 → '\''
 *         2 → '.'
 *         3 → ':'
 *         4 → '~'
 *         5 → '*'
 *         6 → '='
 *         7 → '"'
 *         8 → '%'
 *         9 → '#'
*/
#define LENGTH 10
char int_to_symbol(int location){
    static const char signal[LENGTH] = {' ', '\'', '.', ':', '~', '*', '=', '"', '%', '#'};
    if(location < 0 || location > LENGTH)
        return ' ';

    return signal[location];
}