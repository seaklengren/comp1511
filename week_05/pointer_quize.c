#include <stdio.h>

struct student {
    int age;
    double WAM;
};

int main(void) {
    // How many bits/bytes?
    int x = 5;  // 4 bytes, 32 bits

    // 8 bytes, 64 bits
    double y = 5.6;
    printf("size of y is: %d bytes \n", sizeof(y));

    double *y_ptr;
    printf("size of y_ptr is: %d bytes \n", sizeof(y_ptr));

    // 12 bytes, 96 bits
    struct student my_student = {25, 88.3};

    printf("size of an int is: %d bytes", sizeof(struct student));
    return 0;
}

// we cannot rely on our own calculation to calculate the memory