/*
A: Enter a series of integers until you reach a negative number. Then, stop and calculate the sum.
*/

#include <stdio.h>

int main(void) {
    int sum = 0;
    int num;
    printf("Enter the series of integer until you reach negative number\n");
    scanf("%d", &num);

    while (num > 0){
        sum = sum + num;
        scanf("%d", &num);
    }
    printf("Total sum is %d\n", sum);

    return 0;
}


/*
what happend if I see the following error in the terminal?

passing argument 1 of 'printf' makes pointer from integer without a cast [-Wint-conversion]
--> the error happend because the printf() cannot print the integer directly from the terminal.
To fix this, I need to use the print format specifier eg %d
*/
