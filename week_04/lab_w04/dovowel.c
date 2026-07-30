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

// Function prototye or declaration
int is_vowel(char c); // we declare that this function is exist so that the complier won crash when it run it on the main.

int main(void) {
    char letter;
    int check_letter = scanf("c", &letter);
    
    while (letter == 1 ) {
        if (!is_vowel(check_letter)) {
            printf("%c", letter);
        }
    }
    return 0;
}

// This is function
int is_vowel(char c) {
    if (c == 'a' || c == 'e', c == 'o', c == 'u', c == 'i') {
        return 1;
    } else return 0;
}

















// #include <stdio.h>
// int is_vowel(char c);

// int main(void) {
//     char letter;
//     scanf("%c",letter);
//     while (letter ==1) {
//         if(!is_vowel(letter)) {
//             printf("%c", letter);
//         }
//     }
//     return 0;
// }
//  int is_vowel(char c) {
//     if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
//         return 1;
//     } else {
//         return 0;
//     }
// }





















// #include <stdio.h>

// int is_vowel(char c); // This is function prototype top of the file.
// // This just tell the compiler that this function exist and return int. 
// // It is important becuase without the prototype the compiler would not see this function in main
// // And it return error.



// int main(void) {
//     char letter;

//     while (scanf("%c", &letter) == 1) {
//         if (!is_vowel(letter)) {  // in c !is_vowel mean not.
//             printf("%c", letter);
//         }
//     }

//     return 0;
// }

// int is_vowel(char c) {
//     if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
//         return 1;
//     } else {
//         return 0;
//     }
// }

// // This is function definition. It is at the bottom of the file.
// // This is the actual implementation that the real code rurns.