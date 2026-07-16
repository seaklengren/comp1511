#include <stdio.h>

int main(void) {
    // Declare the array with 4 rows and 7 columns
    int array[4][7];
    
    // Initialise the first while loop
    // i represent the row and j represent the column
    // Outer loop run for times (row 0-3)
    // innter loop run 6 times (columns 0-6)
    // array[i][j] = 0 set every element is 0
    // i++ and j++ increment the couter to move to the next level
    int i = 0; 
    while (i < 4) {
        int j = 0;
        while (j < 7) {
            array[i][j] = 0;
            j++;
        }
        i++;
    }

    // Printing the second loop
    // loop through each row and column
    // printf("%d", array[i],[j]) print each value
    // if (j < 6) print(" ") add space between numbers but not after the last one row
    // printf("\n") move to the next level.
    
    i = 0;
    while (i < 4) {
        int j = 0;
        while (j < 7) {
            printf("%d", array[i][j]);
            if (j < 6)
                printf(" ");
            j++;
        }
        printf("\n");
        i++;
    }

    return 0;
}