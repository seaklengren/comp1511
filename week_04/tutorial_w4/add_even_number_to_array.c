/*
Create an integer array with at least 5 elements.
Create a while loop which loops through every element of the array.
Write an if statement which adds 1 to each even value. Do this within the while loop.
Write another while loop which goes through the array with a different iterator (i.e. if you used i last time, use j)
Print out the values in the array.
*/
#include <stdio.h>
#define SIZE 5

int main(void) {

    // create an array with 5 elements
    int array[] = {1 ,2, 3, 4, 5};

    int i = 0;
    while (i < SIZE) {
        // Add 1 to even number of any item in the array
        if (array[i] % 2 == 0) {
            array[i]++;
        }
        i++;
    }
    // Access all element in the array
    
    //First Array
    printf("First Array is %d \n", array[0]);

    // Second Array
    printf("Second Array is %d\n", array[1]);

    // Third Array
    printf("Third Array is %d\n", array[2]);

    // Fourth Array
    printf("Fourth Array is %d\n", array[3]);

    // Fifth Array
    printf("Fifth Array is %d\n", array[4]);

    int j = 0;
    while (j < SIZE) {
        printf("All items in the array is %d", array[j]);
        j++;
    }

    return 0;
}


    
