// Write an if statment which add 1 to even number value. Do this within the while loop.

#include <stdio.h>

int main(void) {

    int number;
    int keep_going = 1;
    printf("Enter then number: ");
    scanf("%d", &number);
    while (keep_going > 0) {
        if (number % 2 == 0 ){
        number++;
    }
    keep_going--;
    } 
    
    printf("Total: %d\n",number);
    return 0;
}