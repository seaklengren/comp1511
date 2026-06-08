
#include <stdio.h>

int main(void) {
    // Read in the number:
    int x;
    int y;
    printf("Enter a number: "); //Error1: should be printf
    scanf("%d", &x); //Error2: implicit of declaration of function scan. -->This should be scanf

    // Doubled the value of x and assign it to y.
    
     y = x + x;  //Error 3: "lvalue required as left operand of assignment". Assign the value that cannot assign to;
     // assignment operator "=" has the memory location. Left is a variable and right is the value.

    printf("Doubled: %d x 2 = %d\n", x, y);

    return 0;
}