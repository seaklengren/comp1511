// I do not know what is the goal of printing map[3]
#include <stdio.h>

struct cordinate {
    int x;
    int y;
};

int main(void) {
    struct cordinate map[3];
    printf("map[3]");
    return 0;
}