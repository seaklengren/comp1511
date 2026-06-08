// Program: negative.c
#include <stdio.h>

int main(void) {

    int number;
    printf("Enter the number: ");
    scanf("%d", &number);

    // 1. if the user ener the number < 0. Output: "Don't be so negative!"
    if (number < 0) {
        printf("Don't be so negative!");
    } else if (number > 0) {
        printf("Positive Number");
    } else {
        printf("Number is zero");
    }

    return 0;
}

// Note: If I came accross error "ld returned 1 exit status". Most likely there is an error in main()