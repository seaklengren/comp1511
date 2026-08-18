#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

int main(void) {
    char str1[MAX_SIZE];
    char str2[MAX_SIZE];

    printf("Enter str1: ");
    scanf("%s", str1);

    printf("Enter str2: ");
    scanf("%s", str2);

    if (strcmp(str1,str2) == 0) {
        printf("Match");
    } else {
        printf("Not Match");
    }
    

    return 0;
}