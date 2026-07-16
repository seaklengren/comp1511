#include <stdio.h>

int main(void) {
    int data[5] = {0};
    int i = 1;
    while(i < 6) {
        printf("value at %d is %d\n",i, data[i]);
        i++;
    }

    return 0;
}
//What is the problem of this code?

// int data[5] = 0; has valid index {0,1,2,3,4}
// but I loop start at i = 1, and go up to i = 5
// i[5] or data[5] is out of bounds!