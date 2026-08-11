// 
// Written INSERT-DATE-HERE
// By INSERT-AUTHOR-HERE
//
// INSERT-DESCRIPTION-HERE
//

#include <stdio.h>

#define MAX_SIZE 100

// Given an integer array, iterate over the array and print the minimum and
// maximum values in the array.
void print_array_minmax(int length, int numbers[MAX_SIZE]);

int main(void) {
    // TODO: Create an integer array of size MAX_SIZE
    // HINT: Do not use the user input as the length of the array!
    //--> below is my code
    int numbers[MAX_SIZE];
    int count = 0;

    printf("How many numbers: ");
    // TODO: Fill in code that takes the quantity of numbers from the user
    // --> below is my code
    while (scanf("%d", &count) != 1) {
        printf("Please enter an integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) { }
    }
    if (count < 0) count = 0;
    if (count > MAX_SIZE) count = MAX_SIZE;

    printf("Please enter numbers: ");
    // TODO: Fill in code that scans in integers from the user
    int i = 0;
    while (i < count) {
        scanf("%d", &numbers[i]);
        i++;
    }
    
    print_array_minmax(count, numbers);
    // TODO: Change this statement to match your variables and array.
    //      Refer to the documentation below for correct usage!
    return 0;
}

//////////////////////// DO NOT CHANGE THE CODE BELOW! ////////////////////////

// Given an integer array, iterate over the array and print the minimum and
// maximum values in the array.
//
// Takes in:
// - `length` -- The length of the array.
// - `numbers[MAX_SIZE]` -- The integer array to iterate over.
//
// Returns: nothing.
void print_array_minmax(int length, int numbers[MAX_SIZE]) {
    int index = 0;
    if (length > 0) {
        int minimum = numbers[index];
        int maximum = numbers[index];

        while (index < length) {
            if (numbers[index] < minimum) {
                minimum = numbers[index];
            } else if (numbers[index] > maximum) {
                maximum = numbers[index];
            }
            
            index++;
        }

        printf("Minimum: %d\nMaximum: %d\n", minimum, maximum);
    }
    
    return;
}