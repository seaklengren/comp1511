#include <stdio.h>

int foo(int array[5]) {
    array[3] = 13;
    return array[3];
}

int main (void) {
    int array[5] = {1, 2, 3, 4, 5};
    printf("%d\n", foo(array));
    return 0;
}
