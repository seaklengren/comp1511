#include <stdio.h>

int main(void) {
    // \n = new line
    printf("My variable program");

    // type name
    // this ask os with some memory but do nothing with it.
    int drinking_age;
        // first assignment
    drinking_age = 18;

    // update value
    drinking_age = 20;

    // declare the integer (32 bits from the os)
    // asks the user for their age
    // assign it to my_age
    int my_age;
    printf("Enter your age: ");
    scanf("%d", &my_age);



    printf("I am %d years, and drinking age is %d.", my_age, drinking_age);

    return 0;
}