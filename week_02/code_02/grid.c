/* Problem: print out the grid number that look like this.

1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
*/

#include <stdio.h> //Standard Input/Output Header

int main(void) {
  
    int i = 1;
    int j = 1;
    while (j<=5){
        while (i <= 5) {
        printf("%d",i); // &i print the memory
        i++;
        }
    j++;
    }
    return 0; 
}





// #include <stdio.h>

// #define size 5

// int main(void) {

//     int i = 1;

//     while (i <= size) {
//         int j = 1;
//         while (j <= size) {
//             printf("%d", j);
//             j++;
//         }
//     printf("\n");
//     i++;
//     }

//     return 0;
// }