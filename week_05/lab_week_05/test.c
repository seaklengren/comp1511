#include <stdio.h>
#include <string.h>
#define MAX_SIZE 50

int main(void) {
    char word[MAX_SIZE];

    printf("Input word: ");
    fgets(word, sizeof(word), stdin);

    int word_len = strlen(word);
    if (word[word_len-1] == '\n') {
        word[word_len-1] = '\0';
        word_len--;
    }

    int i = 0;
    while (i < word_len) {
        printf("%s\n", word);
        i++;
    }
    return 0;
}