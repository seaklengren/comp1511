#include <stdio.h>
void foo(int array[5]) {
    int array2[3];

    for(int i = 0; i < 3; i++) {
        array2[i] = array[i + 1];
    }
    for(int i = 0; i < 3; i++) {
        printf("%d", array2[i]);
    }
    printf("\n");
}

int main(void) {
    int array[5] = {1, 2, 3, 4, 5};
    foo(array);

    return 0;
}