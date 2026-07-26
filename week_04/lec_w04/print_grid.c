/*print_grid.c
This program will print the grid as below:
/*
0  0  0  0  1  
0  5  0  0  0  
0  0  0  0  0  
0  0  0  0  0  
2  0  0  0  0
- The process of writing this program is I need to create a function outside the main function.
    - that function is name grid_to_print where it use nested loop to loop into rows and columns
- In the int function, I will created 2D array with the emty elements.
    - Call the function and pass the 2D arry with the emty elments in there.
*/

#include <stdio.h>
#define ROW 5
#define COLS 5

//foward declare our print function.
void print_grid(int grid_to_print[ROW][COLS]); 

// return nothing, it just print
void print_grid(int grid_to_print[ROW][COLS]) {
    printf("Visualising the 2d array \n\n");

    // we need to access each element of the grid
    // if we had a 1d array, what would we use?
    // use a nested loop
    int row = 0;
    //This is loop through each ROW
    while (row < ROW) {
        // once we get the row, we can loop through each COL
        int col = 0;
        while (col < COLS ) {
            // we will loop through each row/col
            printf("%-3d", grid_to_print[row][col]);
            col++;
        }
        row++;
        printf("\n");
    }

}

int main(void) {

    // a 2d array of ints 5 * 5
    // we still want to 0-out our 2D array
    int grid[ROW][COLS] = {};

    // Put some data into our 2d array
    grid[1][1] = 5;  
    grid[0][4] = 1;
    grid[4][0] = 2;

    print_grid(grid);
    
    return 0;
}