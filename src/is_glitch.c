#include "modules.h"

/*
* ==================================
* Module: is_glitch() 
* ==================================
*
* ==================================
* Description:
* ==================================
*	- Evaluate a selected matrix value by comparing it with its neighbors
*
* ==================================
* Inputs:
* ==================================
*	@inputs		- A 2D integer array
*	@rows		- row's @inputs position
*	@cols		- cols's @inputs position
*	@neighbors  - An integer array that has @inputs's neighbors
*	@count		- The number of neighbors in @neighbors array
*
* ==================================
* Process:
* ==================================
*	Reset these variables
*		@glitch = 0
*		@diff = 0
*
*	1 Go through a loop from i = 0 to count's value
*	2 Store the difference between @inputs and @neighbors into @diff
*	3 If @diff is negative value, converts it to positive value
*	4 If @diff is greater than 1, increment glitch
*
* ==================================
* Output / Return :
* ==================================
*	- If @glitch is equal than @count return 1 otherwise 0
*/

int is_glitch(const int inputs[][COLS], int rows, int cols, const int neighbors[], int count){
    int glitch = 0;
    int diff = 0;
    for(int i = 0; i < count; i++){
        diff = inputs[rows][cols] - neighbors[i];
        if(diff < 0)
            diff = -diff;

        if(diff > 1)
            glitch++;
    }
    return (glitch == count) ? 1 : 0;
}
