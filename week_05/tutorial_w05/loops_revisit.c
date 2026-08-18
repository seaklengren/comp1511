#include <stdio.h>

// create an integer in memory called i
// the os goes, request the memoery and gives it to us
// we don't deal with any address!!!
// Instead we use variable or idenifier to refer back



int main(void) {
    int i = 50;
    printf("i is: %d\n", i);

    // we print an address with %p--> (p for pointer)
    // &i --> address of variable that follows
    printf("i is stored at: %p\n", &i);

    return 0;
}