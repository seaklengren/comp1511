/* Problem: print out the grid number that look as below:
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5
*/
#include <stdio.h>

#define size 5

int main(void) {

    int i = 1;

    while (i <= size) {
        int j = 1;
        while (j <= i) {
            printf("%d ", j);
            j++;
        }
    printf("\n");
    i++;
    }

    return 0;
}