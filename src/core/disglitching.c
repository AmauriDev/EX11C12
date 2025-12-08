#include "modules.h"
/*
* =======================================
* Module: disglitching()
* =======================================
*
* =======================================
* Description:
* =======================================
*	- Analyze each element of a 2D integer matrix.
*	- For every element, obtain its neighbors, evaluate if it is a glitch,
*	produce a cleaned version of the matrix.
*
*	- A value is considered a glitch when its difference with all its neighbors is greater than 1. 
*	In that case, the value is replaced with the rounded average of its neighbors.
*
* =======================================
* Inputs:
* =======================================
*	@inputs	 - A 2D matrix containing the original integer values.
*	@outputs - A 2D matrix where the processed value will be stored.
*	@rows    -	Total number of rows in @inputs and @outputs
*
* =======================================
* Process:
* =======================================
*	Reset the following variables
*		@count     - Number of neighbors returned by get_neighbors
*		@neighbors - Array used to store the value of neighboring elements
*
*	For each matrix position (row, col):
		1. Call get_neighbors() to fill @neighbors and update @count
		2. Call is_glitch() to determine if the current value is a glitch
		3. If it is a glitch:
			- Replace the value using get_average()
		 Otherwise:
			- Copy original value to @outputs
*
* =======================================
* Output / Return
* =======================================
*	- The resultin glitch-corrected matrix in store in @outputs
*
* =======================================
* Dependencies
* =======================================
*	- get_neighbors() : Retrieve all valid neighbors of the current matrix position and update @count
*	- is_glitch()     : Determine whether the current matrix value differs significantly from all neighrbors
*	- get_average()   : Compute the rounded average of the value stored in @neighbors
*/
void disglitching(const int inputs[][COLS], int outputs[][COLS], const int rows){
	int count = 0;
	int neighbors[4];
	for(int row = 0; row < rows; row++){
		for(int col = 0; col < COLS; col++){
			get_neighbors(inputs, row, col, neighbors, &count);
			if(is_glitch(inputs, row, col, neighbors, count) == 1)
				outputs[row][col] = get_average(neighbors, count);
			else
				outputs[row][col] = inputs[row][col];
		}
	}
}
