
#include <stdio.h>

int main(void) {

    char is_uppercase;
    int index;
    printf("Uppercase: ");
    scanf("%c", &is_uppercase );

    // TODO: scan is_uppercase
    printf("Index: ");
    scanf("%d", &index);

    // TODO: finish the program

    char letter;
    if (is_uppercase == 'y') {
        letter ='A' + index;
    } else {
        letter = 'a' + index;
    }
    printf ("The letter is %c\n", letter);


    return 0;
}