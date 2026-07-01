#include <stdio.h>

struct student_record {
    int age;
    double WAM;
    int absences;
};

void print_student(struct student_record student_to_print) {
    printf("Printing student\n");
    printf("Student is %d years old \n", student_to_print.age);
    printf("Student has a %lf WAM\n", student_to_print.WAM);
    printf("Student was absent %d times\n", student_to_print.absences);
    printf("\n\n");
}
 
int main(void) {

    // Create a single student record named student_1
    struct student_record student_1;
    student_1.age = 25;
    student_1.WAM = 80;
    student_1.absences = 0;

    print_student(student_1);
    return 0;
}