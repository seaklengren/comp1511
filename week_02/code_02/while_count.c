// This progrom will demonstrate while loop
// Week 2 Lecture 4

#include <stdio.h>

int main(void) {
    // 1. Initiliase the loop counter (before the loop!)
    int counter = 0;

    // 2. Test for the condition in the loop (the loop itself)
    while (counter < 10) {
        
        printf("Loop number %d - here we go!\n", counter);

        // 3. Update the loop counter (inside the loop!)
        counter++; //counter = counter + 1

    }
    
    // What will be the counter be when I exit out of the loop?

    return 0;
}