#include <stdio.h>
#define ROWS 6
#define COLS 7
enum tile {
   EMPTY, RED, YELLOW
};
void print_board(enum tile grid[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < ROWS; J++) {
            if (grid[i][j] == 0) {
                printf("0")
            } else if (grid[i])
            printf("%d")
        }
    }

    int main(void) {
    enum tile grid[ROWS][COLS] = {};



    return 0;
}