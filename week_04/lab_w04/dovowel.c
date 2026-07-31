/*Program: dovowel.c
This program reads characters from its input and writes the same characters to its ouput, 
except it does not write lower case vowels ('a', 'e', 'i', 'o', 'u').
The program should only stop at the end of the input.

Hint:
- scan in, and (maybe) print a single character at a time (no need a string for this question).
- write a separate function to determine if something is a vowel.
- I can use "ctrl + D" to finish giving input.

- When I use scanf to read character, I always wanted a space before the %c.
    - This allow me to skip any whitespace (spaces, newline..,) that the user type
    - In this excercise, I want to read the whitespace, so we should not have a white space before our %c.
// */

#include <stdio.h>

// function declaration
int is_vowel(char c);

int main(void) {
    char letter;
    while (scanf("%c",&letter) == 1) {
        if (!is_vowel(letter)) {
            printf("%c", letter);
        }
    }
    return 0;
}

// function definition
int is_vowel(char c) {
    if (c == 'a' || c == 'i' || c == 'o'|| c == 'u' || c == 'e') {
        return 1;
    } else {
        return 0;
    }
}
















