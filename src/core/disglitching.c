#include "../../include/core.h"
static void get_neighbors(const int inputs[][COLS], int row, int col, int neighbors[], int *count);
static int is_glitch(const int inputs[][COLS], int rows, int cols, const int neighbors[], int count);
static int get_average(const int input[], int const size);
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


/*
* ========================
* Module : get_neighbors()
* ========================
*
* =============
* Description
* =============
* - This module analyses a matrix retreives the values of all existing neihbors around a give (row, col) position.
* - A neighbor is considered valid only if it exists inside matrix boundaries
* 
* ========================
* Inputs:
* ========================
*	@inputs    - 2 Dimensional int array (matrix)
*	@row       - Current row position in the matrix
*	@col	   - Current column position in the matrix
*	@neighbors - Integer array where each neighbor value will be stored
*	@count	   - An integer passed by referenced; it will count how many neighbors were found
*
* ========================
* Process
* ========================
*	- Reset *count to 0
*	- Check in four possible directions (left, right, up, down)
*	- For each valid direction:
*		- Read neighbor's value from the matrix
*		- Store it into neighbors[*count]
*		- Increment *count
*
*	- Matrix boundaries are validated before accesing neighbors:
*		- Left:  col > 0
*		- Right: col == COLS -1
*		- Up:	 row > 0
*		- Down:  row == ROWS - 1
*
* ========================
* Output:
* ========================
*	- neighbors[] is filled with the values of all neighbors found.
*	- *count indicates how many neighbors were store (2, 3 or 4)
*
* ========================
* Note:
* ========================
*	- The matrix must be at least 3x3 elements. Smaller matrices (1x1 or 2x2) cannot proive meaningful neighbor relationships for this feature
*
*/

static void get_neighbors(const int inputs[][COLS], int row, int col, int neighbors[], int *count){
    *count = 0;

    /* Columns */
    if(col == 0){
        neighbors[(*count)++] = inputs[row][col + 1];
    }
    else if(col == COLS - 1){
        neighbors[(*count)++] = inputs[row][col - 1];
    }else{
        neighbors[(*count)++] = inputs[row][col - 1];
        neighbors[(*count)++] = inputs[row][col + 1];
    }


    /* Rows */
    if(row == 0){
        neighbors[(*count)++] = inputs[row + 1][col];
    }
    else if(row == ROWS - 1){
       neighbors[(*count)++] = inputs[row - 1][col];
    }
    else{
        neighbors[(*count)++] = inputs[row - 1][col];
        neighbors[(*count)++] = inputs[row + 1][col];
    }
}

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

static int is_glitch(const int inputs[][COLS], int rows, int cols, const int neighbors[], int count){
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
static int get_average(const int input[], int const size){
    float total = 0.0f;
    float average = 0.0f;
    for(int i = 0; i < size; i++){
        total += input[i];
    }

    average = total / size;
    return (int) (average + 0.5f);
}
