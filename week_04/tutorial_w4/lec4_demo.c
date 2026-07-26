

#include <stdio.h>
#define ROWS 5
#define COLS 5

// forward function 
void print_grid(int grid_to_print[ROWS][COLS]);

// return the function.

void print_grid(int grid_to_print[ROWS][COLS]) {
    printf("Visualising the grind \n");

    // start the loop
    int row = 0;
    while (row < ROWS) {
        int col = 0;
        while (col < COLS) {
            printf("%d", grid_to_print[row][col]);
            col++;
        }
        row++;
        printf("\n"); 
    }
}
int main(void) {
    int grid[ROWS][COLS] = {};

    grid[1][1] = 5;  
    grid[0][4] = 1;
    grid[4][0] = 2;

    print_grid(grid);
  
    return 0;
}

