/*
print out the following output.
OXOX
OXOX
OXOX
OXOX
*/

#include <stdio.h>

int main(void) {
    int row = 0;
        while (row < 4){
            int col = 0;
        while (col < 4){
            if (col % 2 == 0) {
                printf("O");
            } else {
                printf("X");
            }
            col++;
        }
        row++;
        printf("\n");        
    }
        
    return 0;
}