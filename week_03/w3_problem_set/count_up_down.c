#include <stdio.h>
int num;
int i;

int main(void) {
    
    printf("Enter num: ");
    scanf("%d", &num);

    int i = 0;
    if (num > 0) {
         
        while (i <= num) {
            printf("%d\n", i);
            i++;
        }
    } else if (num < 0) {
        while (i >= num) {
            printf("%d\n", i);
            i--;
        }
    }

    return 0;
}