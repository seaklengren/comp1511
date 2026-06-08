#include <stdio.h>

// this is the constant that sets MIN_AGE to 18
#define MIN_AGE 18

int main(void) {

    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    // check if the age is valid
    if (age < 0) {
        printf("That is invalid!\n");
    } else {
        // we know for a fact everything here is a postive!
        // age is one or higher
        // are you greather than 0 but less than 18
    }
        if (age < MIN_AGE) {
            printf("You are too young (but valid)! Get out\n");
        } else {
            printf("You are legal age! Enjoy!\n");
        }
    
    return 0;
}