/*
C: Scan for numbers until end of input and display all even numbers entered.
*/

#include <stdio.h>

int main(void) {
    int number;

    printf("Enter the number: ");
    number = scanf("%d", &number);

    while (number == 1) {
        printf("%d", number);
    } else {
        printf("Ignore");
    

    return 0;
}

