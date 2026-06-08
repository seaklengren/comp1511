/*
Week 2 - Problem Set
This week I will be working on the following program
- addition
- negative
- debug_double
- get_letter
- is_leap_year
- division
- shift_inversion
- print_faces

*/


// 1. Create program addition.c

// 2. add together the number of student and tutors in the class.

// 3. ask user for two inteters using the following message!
    // Please Enter the number of the students and tutors:
    // Display the sum of the integer as "students + tutors = sum" 

#include <stdio.h>

int main(void) {
    int students;
    int tutors;

    printf("Please Enter the number of student and the tutors: ");
    scanf("%d %d", &students, &tutors);

    int sum = students + tutors;

    printf("%d = %d + %d" ,sum, students, tutors);
    return 0;
}

// Key Review
// C execute row by row in order. I need to follow the exact execution process to ensure that my code run correcly.

// 1. Delcare Variable
// 2. Scanf 
// 3. Calculation ex. I need to use int sum = students + tutors after the Scanf
    // Otherwise, sum will calculate the wried number in the memory 
    // because I do not provide its actual value yet.
// 4. I cannot provide the decare the variable after the scanf otherwise I cannot use that variable in the scanf itself.
