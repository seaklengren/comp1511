/*
print the following pattern:
XXXX
XOOX
XOOX
XXXX
*/

#include <stdio.h>

int main(void) {
    int row = 0;
    while (row < 4){
        int col = 0;
        while (col < 4){
            if (row == 0 || col == 3){
                printf("X");
            } else {
                printf("O");
            }
            col++;
        }
    row++;
    printf("\n");
    }
    return 0;
}