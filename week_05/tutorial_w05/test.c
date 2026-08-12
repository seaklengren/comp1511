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
        printf(galaxy);
    }
