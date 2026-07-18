#include <stdio.h>

int main(void) {
    int num_array[5] = {4,6,3,9,5};
    
    int i = 0;
    while (i < 5) {
        printf("Index %d: is %d\n", i, num_array[i]);
        i++;
    }
    return 0;
}

/*
1 Loop: i = 0, True
2 Loop: i = 1, True
3 Loop: i = 2, True
4 Loop: i = 3, True
5 Loop: i = 4, True
*/