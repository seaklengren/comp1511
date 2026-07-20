/*
Create an array of doubles with 3 elements, each with a non-zero value.
Create another array of doubles with 10 elements where every element initialised to 0.0.
Create a while loop that loops through every element of the first array.
Copy the elements of the first array into the second array (leave 0's at the end)
Create a while loop that prints out all the elements of the second array.
*/
#include <stdio.h>
#define SIZE1 3
#define SIZE2 10

int main(void) {
    // Step 1: Array of doubles with 3 non-zero elements
    double array1[] = {1.5, 2.5, 3.5};

    // Step 2: Array of doubles with 10 elements, all 0.0
    double array2[] = {0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0};

    // Step 3 & 4: Loop through array1 and copy into array2
    int i = 0;
    while (i < SIZE1) {
        array2[i] = array1[i];
        i++;
    }

    // Step 5: Print all elements of array2
    int j = 0;
    while (j < SIZE2) {
        printf("%.1f ", array2[j]); //%.1f prints the double with 1 decimal place (you can change to %.2f for 2 decimal places, etc.)
        j++;
    }

    printf("\n");

    return 0;
}