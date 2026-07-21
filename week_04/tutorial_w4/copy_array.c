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
    double array1[] = {1.1, 1.2, 1.3};
    double array2[] = {0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0};

    int i = 0;
    while (i < SIZE1){
        array2[i] = array1[i];
        i++;
    }

    int j = 0;
    while (j < SIZE2) {
        printf("%.1f ", array2[j]);
        j++;
    }
    return 0;
}