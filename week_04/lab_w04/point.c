/*
main practising ideas in this excercise:
 - structs: group related data
 - Array: Store many value in order
 - Array of struct: Store many grouped values
Task in this exciercise:
- define the struct fields
- read the number of point
- read all the cordinate into the array
- print all the point
*/

#include <stdio.h>

#define MAX_POINTS 10

struct point {
    // TODO: fill this in so that the struct can hold an x and y position
    // i.e. This struct should contain:
    //      the x-coordinate and y-coordinate (doubles).
    double x;
    double y;
};

// Prints a point out.
void print_point(int point_no, double x, double y);

int main(void) {
    // TODO: Declare an array of points of size MAX_POINTS
    struct point shape[MAX_POINTS];
    int num_point;
    printf("How many points in the shape? ");
    // TODO: scan in number of points in the shape
    scanf("%d", &num_point);
    printf("Enter points:\n");
    // TODO: scan in the details of each point into the array
    int i = 0;
    while (i < num_point) {
        scanf("%lf", &shape[i].x);
        scanf("%lf", &shape[i].y);
        i++;
    }

    printf("\nShape Points:\n");
    // TODO: print all the points
    int j = 0;
    while (j < num_point) {
        print_point(j + 1, shape[j].x, shape[j].y);
        j++;
    }
    return 0;
}

//  Prints a single point in the correct format.
//
// Parameters:
// - `point_no` -- The point number
// - `x`        -- The x-coordinate of the point
// - `y`        -- The y-coordinate of the point
//
// Returns: nothing.
void print_point(int point_no, double x, double y) {
    printf("%2d: x = %.3lf, y = %.3lf\n", point_no, x, y);
}


/*=============================================
Reflection: 
This program points.c is scans all the points of a shape into an array of struct
and then it should print out the points that were given.

How many points in the shape? 2
Enter points:
1.231 4.560     
7.892 0.12

Shape Points:
 1: x = 1.231, y = 4.560
 2: x = 7.892, y = 0.120

Ex2:
How many points in the shape? 4
Enter points:
6.340 2.781
5.675 2.453
4.893 0.123
0.232 3.349

Shape Points:
 1: x = 6.340, y = 2.781
 2: x = 5.675, y = 2.453
 3: x = 4.893, y = 0.123
 4: x = 0.232, y = 3.349




*/