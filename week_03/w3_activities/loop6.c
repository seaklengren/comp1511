#include <stdio.h>

int main(void) {
    int i = 0;
    int max = 32;

    while (i < max) {
        printf("%d\n", i);
        i = i + 2;
    }
    return 0;
}