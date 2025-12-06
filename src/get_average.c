#include "modules.h"
/*
*
* ===============================
* Module:get_average()
* ===============================
*
* ===============================
* Description:
* ===============================
*	- Obtain the average value of a matrix
* 
* ===============================
* Inputs:
* ===============================
*	@input -An integer array 
*	@size  - Number of elements in @input
*
* ===============================
* Process:
* ===============================
*	Reset the following variables
*	@total   = 0
*	@average = 0
*		Go through a loop from @i = 0 to @size value
*		Stored the sum of @input[@i]
*		Calculate its average 
*
* ===============================
* Output / Return
* ===============================
*	Return the average value store in @average
*
*/
int get_average(const int input[], int const size){
    float total = 0.0f;
    float average = 0.0f;
    for(int i = 0; i < size; i++){
        total += input[i];
    }

    average = total / size;
    return (int) (average + 0.5f);
}
