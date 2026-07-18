Array Recap
- A collection of data, all of the same type
- We have a single idenifier for the entire array
- it is a random access data structure, meaning we can access any element in the array at any time.

```c
Array Delcaration Syntax
int ice_cream_per_day[7] = {3, 2, 1, 2, 1, 2}; // 7 elements array of integer
incase, we do not have data for all 7 items in that array those items will become 0;

int ice_cream_per_day[7] = {};
```
Accessing elements
ice_cream_per_day[0] = 3 

### String
- String are multi-character words
- "Seak leng" --> is a string with 8 characters. Space is consider one character.

- c does not have string data type. When we want to store a character in c we use array.

```c
#include <stdio.h>
int main (void) {
    char name[3] = {'S', 'e', 'a', 'k'};

    return 0;
}
```

```c
#include <stdio.h>
#define MAX_STR 50

int main (void) {
    char name[MAX_STAR] = {'J', 'a', 'k', 'e'};
    return 0;
}
```

The null terminator '\O'
- Remember in c, we do not know when array are end.
- We have to keep track of the length ourselves
- We cann't always do this with char[]...
- Instead, we place a special character called null terminator at the end of our character arrays \0

How to use string in C
- Because strings are a character arrays, the type is char[]
- There are two ways to declare a string, here's one.

char world [] = {'h', 'e', 'l', 'l', 'O', '\O'}

String are very common
- So they are easier to use them:
- char word[] = "hello";
- This is exactly the same as the above example
- It includes the null terminator!
char word[] = "hello"; --> There are 6 elements in this character '\O' as this also included

String literal
"Jake!"
- Uses double quotes " to wrap the string literal
- Use single quote for characters
- Use to assign string to char[] easily
char name[] = "Seakleng Ren";

Using String

- Arrays in C hold multiple data type?
False

- What is the recommended way to declare an integer arry called array?
int array[SIZE];

- What is the first index of an array in c?
0

- What if we access the array out of its bound in c?
The program will crash.

- What is the output of printf("%d", arr[0]) if arr is declared as arr[5] = {5,2,8,4};
5

- What is the output of printf("%d", arr[1] + arr[3]); if arr is declared as int arr[5] = {5,2,8,4,1}
6

- I can return an array in c from the function
To be research

- What is the print out in the terminal?
```c
#include <stdio.h>
void foo(int array[5]) {
    int array2[3];

    for(int i = 0; i < 3; i++) {
        array2[i] = array[i + 1];
    }
    for(int i = 0; i < 3; i++) {
        printf("%d", array2[i]);
    }
    printf("\n");
}

int main(void) {
    int array[5] = {1, 2, 3, 4, 5};
    foo(array);

    return 0;
}
```
Using strings
- printing: printf or fupts
- scanning: fgets
- Both included in <stdio.h>

fgets
- Read a string from the terminal
- fgets(array[], length, stream)
- array[] --> The array that the string will be stored 
- length[] --> The number of characters that can be read in
- stream--> The origin of the string (we always use stdin)

fgets Usage
```c
// Declare the array which will contain the string. Note, we know how big the string will be, so let come up with maximum

char my_string[MAX_LENGTH]

// read the string in
fgets(my_string, MAX_LENGTH, stdin);
```

fputs
- fputs(array[], stream)
- array[]-->the character array to be printed
- stream--> the location to print, always use stdout in comp1511

Other useful string function
- strlen() --> give use the length of the string exlcude \0(null terminator)
- strcpy() --> copy the copy from one string to another
- strcat()--> join one string to the end of another (concatenate)
- strcmp() --> compare two strings()
- strchr() --> find the first occurrence of a character
note: some of the these may requrie #include <string.h>