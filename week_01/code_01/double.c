// program for adding two number

#include <stdio.h>
int main(void) {
    double num1 = 5.2;
    double num2 = 2.3;

    int sum_num;
    sum_num = num1 + num2; // sould be 7.7

    printf("%d\n", sum_num); // why the output is 7. Because sum_num was declare as sum_num. It was not rounding but C cannot match than cut out the decimal
    printf("%d\n", sum_num);
    return 0;
}

// -------------below is the correct example--------------------
// #include <stdio.h>
// int main(void) {
//     double num1 = 5.2;
//     double num2 = 2.3;

//     double sum_num;
//     sum_num = num1 + num2; // sould be 7.7

//     printf("%.2lf\n", sum_num); // why the output is 7. Because sum_num was declare as sum_num. It was not rounding but C cannot match than cut out the decimal
//     printf("%lf\n", sum_num);
//     return 0;
// }