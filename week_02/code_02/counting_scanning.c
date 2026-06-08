#include <stdio.h>

int main(void) {
    int finished = 0;

    while (!finished) {
        printf("hey! keep printing\n");
        printf("Enter 1 if finished: ");

        scanf("%d", &finished);
    }

    printf("The program is finished\n");

    return 0;
}