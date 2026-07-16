
#include <stdio.h>

int main(void) {
    int data[7] = {};
    int i = 0;
    while (i < 7) {
        printf("value at %d is: %d\n", i, data[i]);
        i++;
    }
    return 0;
}

/*
In line 4, what happend if put int data[7] rather than int data[7] = {}
insteat of of printing the output 0 for value 1 to value 6. C will pick up the garbage rabish when print out to the terminal.


*/