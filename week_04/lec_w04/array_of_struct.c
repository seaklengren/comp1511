#include <stdio.h>
#define SIZE 5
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
    // struct student_record student_1;

    // array of structs
    // array it's type name size
    struct student_record student[SIZE] = {};

    int i = 0;
    while (i < SIZE) {
        student[i].age = 25;
        student[i].WAM = 80;
        student[i].absences = 0;
        i++;
    }

    i = 0;
    while (i < SIZE) {
        print_student(student[i]);
        // we pass each individual structs to print function.
        i++;
    }

    return 0;
}

/*
output: 
Student has a 80.000000 WAM
Student was absent 0 times


Printing student
Student is 25 years old 
Student has a 80.000000 WAM
Student was absent 0 times


Printing student
Student is 25 years old 
Student has a 80.000000 WAM
Student was absent 0 times

*/