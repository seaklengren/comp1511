/*
B: Enter characters until the user presses 'q'. Then, display the count of characters entered.
*/
#include <stdio.h>

int main(void){
    int total = 0;
    char user_char;
    
    printf("Enter characters the letter or q to quite:\n");
    scanf("%c",&user_char);

    while (user_char != 'q'){
        total++;
        scanf("%c",&user_char);
    }
    printf("The total character is %d",total);
    return 0;
}

/*
what is the different "%c" and " %c"
"%c": scanf() read every next chractoer
" %c": scanf() skip the whitespace character

In this program, we we use new line \n it has a leading space so we need to use " %c" otherwise
use remove "\n" and use "%c"


*/