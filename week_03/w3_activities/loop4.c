#include <stdio.h>

int main(void) {
    int i = 0;
    int keep_going = 1;
    while (keep_going == 1) {
        if (i > 3 ) {
            keep_going = 0;
        }
        i++;
    }
    printf("%d", i);
    return 0;
}
// There are 5 iteration to completed the loop and i is keeping increment by 1. OUT:5
