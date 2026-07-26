## 2D Arrays

- String recap
    - An array of chars
    - We have a single idenifier for the string
    - Anything we can do with array applies

- Structs
    - Allow us to store grouping of data
    - We define struct above main and specify each field's type
    - We the . operater to access the field once we initialise a struct
- Arrays
    - We can create arrays to store multiple of data
    - They are homogenous, so can only store the same type.

- Can we have an array for structs? Yes we can.



#### char[]

index:  |0|1|2|3|4|5|6|7|8|9|10|11|
values: |s|e|a|k|l|e|n|g| |r|e|n|\n|0

- Notice the \O at the end! This mean that C will know when it reaches the end of the array
- Note the # of the elements, and don't forget the \OS

#### String literal
- uses double quote "" to wrapte the string literal
- uses single quote for characters!
- Used to assign string to char[] easily
    char name[] = "seakleng Ren"

#### Useful string functions
- fgets() -> reads a string
- fputs() -> prints a string
- strlen() -> gives us the length of the string (excluding the \0).
- strcpy() -> copy the contents of one string to another
- strcat() -> join one string to the end of another (concatenate)
- strcmp() -> compare two strings
- strchr() -> find the first occurrence of a character
note: some of these may require #include <string.h>

#### Reassinging the string
```c
int main(void) {
char name[LEN] = "SEAKLENG REN"
strcpy(name, "Mr Otterington")

// NOTE: We cannot reassign like: name = "name"
}
```
### Array of struct
#### Struct
- Struct will allow us to store grouping of data
- We define structs above main and specify each field's type
- We the . operatoer to access the fields once
    - We initialise the struct

#### Arrays
- We cam create arrays to store multiples of data
- They are homogenous, so can only store the same type
- We can have arrays of type (char, int, struct, enum)

#### array of struct

```c
struct Student {
    char name[50];
    int age;
};

struct Student students[3];
```
- students is an array containing 3 student records
- Every element is a is a struct Student, which has:
    - name: a character array used to store the student's name
    - age: an integer used to stored their age

Accessing each student by index
- students[0] //first student
- student[1] // second student
- student[2] // third student

Accessing fields with the dot operater
students[0].age = 20;
strcpy(student[0].name, "Alice")

students[0] → { name: "Alice", age: 20 }
students[1] → { name: "Bob",   age: 22 }
students[2] → { name: "Cara",  age: 19 }

### Array of Arrays 2D arrays
<type> <idenifier> [<rows>]
    [<cols>];

int my_grid[5] [5];
my_grid[2] [3];