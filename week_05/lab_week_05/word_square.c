/*Program: Word Square
Write a program that called word_square.c that prompt the user to enter a word, and afterwards, prints that word out
and amount of times, n is the length of the word.
     - use fgets to scan in the input word
     - find out why using fgets() rather than scanf()
     - find out why scanf() is dangerous!

WHY fgets() is SAFER than scanf():
- scanf() doesn't handle newlines properly and can leave leftover input in the buffer
- scanf() can cause BUFFER OVERFLOW if the input is longer than expected
- fgets() requires you to specify the buffer size, preventing overflow
- fgets() automatically handles the newline character

*/

#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100  // Maximum size of the input word to prevent buffer overflow

int main(void) {
    // Declare a character array to store the input word
    // MAX_SIZE (100) is enough space to prevent buffer overflow
    char word[MAX_SIZE];
    
    // Prompt the user to enter a word
    printf("input word: ");
    
    // Read the word from user input using fgets()
    // fgets(buffer, max_size, stream):
    //   - buffer: where to store the input (word array)
    //   - max_size: maximum number of characters to read (prevents overflow)
    //   - stream: where to read from (stdin = keyboard)
    fgets(word, sizeof(word), stdin);
    
    // Calculate the length of the word (including the newline character)
    // strlen() returns the number of characters before the null terminator '\0'
    int len = strlen(word);
    
    // Remove the newline character that fgets() includes
    // When you type "hello" and press Enter, fgets() reads "hello\n"
    // We need to replace '\n' with '\0' (null terminator) to remove it
    if (word[len - 1] == '\n') {
        word[len - 1] = '\0';  // Replace newline with null terminator
        len--;                  // Decrease length since we removed a character
    }
    
    // Print the word n times (where n = length of the word)
    // This creates a "square" effect: if word has 5 characters, print it 5 times
    for (int i = 0; i < len; i++) {
        printf("%s\n", word);  // Print the word on each line
    }
    
    return 0;
}