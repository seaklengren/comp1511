#include <stdio.h>
// A program which creates a 2D array
// Assign value to each element
// print out 2D array to visualise how it stores data

#define COLS 5
#define ROWS 5

// forward declare the print function
void print_grid(int grid_to_print[ROWS][COLS]);

// return nothing, it just print
void print_grid(int grid_to_print[ROWS][COLS]) {
    // grid_to_print[1][1] --> a 2d array of ints
    printf("Visualising the 2d array\n\n");

    // we need to access each element of the grid
    // if we have a 1d array, what would we use?--> we use a nested loop

    int row = 0;
    while (row < ROWS) {
        // this will loop through each row
        int col = 0;
        while (col < COLS) {
            // We will loop through each row/col
            printf("%-2d", grid_to_print[row][col]);
            col++;
        }
        row++;
        printf("\n");
    }
}

int main(void) {
    // A 2d array of ints 5 * 5
    // we still want to 0-out our 2D array
    int grid[ROWS][COLS] = {};

    // put some data into array
    grid[1][1] = 5;
    grid[0][4] = 1;
    grid[4][0] = 2;
    print_grid(grid);
    // 

    return 0;
}