// Space Exploration
// part1_galaxy.c
//
// This program was written by YOUR-NAME-HERE (zXXXXXXX)
// on INSERT-DATE-HERE
//
// This program is a simple game that allows the user to build a galaxy. 
// The user can place stars, planets, and nebulae in the galaxy.

#include <stdio.h>

#define SIZE 5
#define NEBULA_POINTS -10

enum entity {
    STAR,
    PLANET,
    NEBULA,
    SPACESHIP,
    EMPTY,
};

struct celestial_body {
    enum entity entity;
    int points;
};

void print_map(struct celestial_body galaxy[SIZE][SIZE]);

int main(void) {
    struct celestial_body galaxy[SIZE][SIZE];

    // TODO: Initialize the galaxy
    // The logic around it is that. At the starting point in the cell there is no entity or object the the point is 0
    int i = 0;
    while (i < SIZE) {
        int j = SIZE;
        while (j < 0) {
            galaxy[SIZE][SIZE].entity = EMPTY;
            galaxy[SIZE][SIZE].points = 0;
            j++;
        }
        i++;
    }

    // TODO: Place the planets and nebulae in the galaxy
    printf("Enter planets and nebulae:\n");

    char type;
    int row, col;

    scanf("%c", &type);
     while (type != 'q') {
        scanf("%d %d", &row, &col);
        if (type == 'p') {
            galaxy[row][col].entity = PLANET;
            galaxy[row][col].points = 0;
        } 
        else if (type == 'n') {
            galaxy[row][col].entity = NEBULA;
            galaxy[row][col].points = NEBULA_POINTS;
        }
        scanf("%c", &type);
     }
     // As per excercise instruction, they assume that no invalid input.


    // TODO: Place the player in the galaxy
    printf("Enter the starting position of the player: ");

    // TODO: Place the stars in the galaxy
    printf("Enter the position and points of the star(s):\n");

    // TODO: Print the map

    return 0;
}

// Function prints the map of the galaxy
// 
// Parameters:
// - galaxy: the 2D array representing the galaxy
//
// returns: nothing
void print_map(struct celestial_body galaxy[SIZE][SIZE]) {
    printf("\n---------------------\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("|");
            if (galaxy[i][j].entity == SPACESHIP) {
                printf(" X ");
            } else if (galaxy[i][j].entity == EMPTY) {
                printf("   ");
            } else if (galaxy[i][j].entity == STAR) {
                printf(" * ");
            } else if (galaxy[i][j].entity == PLANET) {
                printf(" o ");
            } else if (galaxy[i][j].entity == NEBULA) {
                printf(" # ");
            }
        }
        printf("|\n");
        printf("---------------------\n");
    }
}