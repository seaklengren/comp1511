#include <stdio.h>
#include <string.h> // get fgets

#define ROWS 5
#define COLS 5

#define MAX_ROOM_NAME_LEN 50
// 2d array of structs (rooms)

struct room {
    char name[MAX_ROOM_NAME_LEN];
    int occupants;

    // 4 int = 0 = wall
            // 1 = door

    int west;
    int nort;
    int south;
    int east;
};

struct room new_room(void) {

    struct room new_room;

    printf("Create a new room\n");
    printf("what's its name?: ");
    fgets(new_room.name, MAX_ROOM_NAME_LEN, stdin);

    printf("\n");
    printf("How many occupants?: ");
    scanf("%d", &new_room.occupants);

    return new_room;
}

void print_building(struct room building_to_print[ROWS][COLS]) {
    printf("\nBuilding layout:\n");

    int row = 0;
    while (row < ROWS) {
        int col = 0;
        while (col < ROWS) {
            // print top wall!
            printf("%c", building_to_print[row][col]);
            col++;
        }
        row++;
        printf("\n");
        
    }
}


int main(void) {
    // creating a 2d array of a struct room
    struct room building[ROWS][COLS] = {};

    // let the user build out 5 rooms
    // always start at the buttom ceter
    // ask the user for details and where the room leads
    int current_row = ROWS-1; // this is the bottom row
    int current_col = COLS/2; // ints round to nearest floor, odd cols so this works...

    int i = 0;
    while (i < 5) {
        printf("Welcome to room builder\n");
        printf("Which direction would you like to get?\n");
        printf("n is NORTH, e is EAST, w is WEST, s is SOUTH\n");

        char direction;
        scanf(" %c", &direction);

        int next_row = current_row;
        int next_col = current_col;

        if (direction == 'n') {
            // we need to know the NEXT ROOM, and the CURRENT ONE
            next_row--;

            // create a room at the new position
            //this is not validate (could be an impossible room?)
            building[next_row][next_col] = new_room();
            building[current_row][current_col].nort = 1;
            building[next_row][next_col].south = 1;
        }
        else if (direction == 'e') {

        }
        else if (direction == 's') {

        }
        else if (direction == 'w') {

        }
        i++;
    }
    print_building(building);
    
    return 0;
}
