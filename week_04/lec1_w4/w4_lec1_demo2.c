#include <stdio.h>


int main(void) {
    int array[5] = {1, 2, 3, 4, 5};
    int a = 0;

    for (int i = 0; i<4; i++) {
        a = a + array[i+1];
    }

    printf("%d\n", a);
    return 0;
}