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
#define COLS 30
#define ROWS 20

void get_neighbors(const int inputs[][COLS], int row, int col, int neighbors[], int *count){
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