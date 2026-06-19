#include <stdio.h>

int main(void) {
    int x = 0;
    while (x < 10) {
        // \n is for enter new line. Without it. output: 123456789
        x++;
    }
    printf("%d\n", x); 
    return 0;
}
