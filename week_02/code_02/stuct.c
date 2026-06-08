// Demonstating structs with a struct student!
// This is really similar to dictionary in python

#include <stdio.h>

// 1. Declare a struct that I will use (outside the main!)

struct student {
    int age;
    int year;
    char name;
    double wam;
};
int main(void) {
    //decare a variable of tye struct student
    struct student jake;

    // Initialise jake!
    // Initialise the individual members of the struct
    jake.age = 5;
    jake.year = 2026;
    jake.name = 'J';
    jake.wam = 95.5;

    
    // %c - character of format specifier (printing out a char)
    // %d - int format specifier (printing out a digit - an int type)
    // %lf - long float format spcifier (printing out a decimal)
    printf("%c is %d, is in %d year of uni and has a WAM of %.2lf\n", jake.name, jake.age, jake.year,jake.wam);

    jake.age = jake.age + 5;
    printf("Woo! Jake is now %d\n", jake.age);

    return 0;
}