/*
Create a character array with exactly 8 elements.
Create a character variable called largest_character, equal to the first character of the array.
Create a while loop to loop through the character array.
Create an if statement to check if the current character has a higher ascii value than "largest_character"
Print out the largest character you've found.
*/

#include <stdio.h>
#define SIZE 8

int main(void) {
    char letter[8] = {'g', 'a', 'o', 'm', 'b', 'q', 'e', 'k'};
    char largest_character = letter[0];

    int i = 0;
    while (i < SIZE) {
        if (letter[i] > largest_character) {
            largest_character = letter[i];
        }
        i++;
    }
     printf("The largest char is: %c\n", largest_character);

    return 0;
}

//output: q
