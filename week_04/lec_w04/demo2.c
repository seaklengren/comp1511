#include <stdio.h>
#include <string.h> // to get fget()

#define ROWS 5
#define COLS 5
#define MAX_ROOM_LEN 50

struct room {
    char name[MAX_ROOM_LEN];
    int ocupants;
    
    // 4 ints = 0 = wall
    // 1 = door
    int west;
    int north;
    int south;
    int east;
};

struct room new_room(void) {
    struct room new_room;
    printf("Create a new room\n");
    

    printf("What's its name?: ");
    fgets(new_room.name, MAX_ROOM_LEN, stdin);
    
    printf("How many occupants?:");
    scanf("%d",&new_room.ocupants);
    
    return new_room;

};

int main(void) {

    // creating 2D array of struct room
    struct room building[ROWS][COLS] = {};

    // let the user build the out 5 rooms
    // always start at the bottom center
    // ask the user of detail and where the room leads

    int current_row = ROWS-1; //this is the bottom row
    int current_col = COLS/2; // ints round nearest floor, odd cols so this works...

    int i = 0;
    while (i < 5) {
        printf("Wecome to romm builder\n");
        printf("Which direction would you like to go?\n");
        printf("n is Nort, e is east, w is west, s is South\n");

        //scan the users choice into char
        char direction;
        scanf(" %c", direction);

        int next_row = current_row;
        int next_col = current_col;

        if (direction == 'n') {
            // we need to know the  NEXT ROOM, and the CURRENT ONE
            next_row--;

            // create a room at the new position
            // this is not validated (could be an impossible roomco)
            building[next_row][next_col] = new_room();
            building[current_row][next_col].north = 1;
            building[next_row][next_col].south = 1;
        }
        else if (direction == 'e') {

        }
        else if (direction == 's') {

        }
        else if (direction == 'w') {

        }

    }

    return 0;
}