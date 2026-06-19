/*
print out the following pattern:

OXOO
XXXX
OXOO
OXOO
*/
#include <stdio.h>

int main(void){
    int row = 0;
    
    while (row < 4) {
        int col = 0;
        while (col < 4){
            if (row == 1 || col==1){
                printf("X");
            }else {
                printf("O");
            }
         col++;
    }
    row++;
    printf("\n");
    }
    return 0;
}















// int main(void) {
//     int row = 0;
//     while (row < 4) {
//         int col = 0;
//         while (row < 4) {
//             if (row == 1 || col == 1) {
//                 printf('X');
//             } else {
//                 printf('O');
//         }
//             col++;

//         }
//         row++;
//     }


//     return 0;
// }