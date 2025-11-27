#include "modules.h"

/* 
* convert_int_to_symbol() Module
*===============================
*
* Description:
*   Copy values from int array to string character array
*
* Inputs:
*   @source - two dimensional int array hold int value to be copy
*   @string - String array store value from @source converted with int_to_symbol()
*   @max - Set maximum's rows length from both @source and @string
*
* Process:
*   - Go in an outer loop from 0 to 20 rows
*   - Go in an inner loop from 0 to 30 cols
*   - store the value from @source int array
*   - Store into @string the value from @source using int_to_symbol(source[rows][cols]) 
*   
*
* Output:
*   void (no return value)
*
* Note:
*   - Add a null character to @string in the outer loop
*
* Dependencies
*   - int_to_symbol()
*   - Constant defined in "modules.h"
*/


void copy_int_to_symbol(const int source[][COLS], char string[][COLS + 1], int max){
    int rows = 0, cols = 0;
    for(rows = 0; rows < max; rows++){
        for(cols = 0; cols < COLS; cols++){
            string[rows][cols] = int_to_symbol(source[rows][cols]);
        }
        string[rows][cols] = '\0';
    }
}