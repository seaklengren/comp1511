# Week 1 Lecture 2 Variables and Constant

- Review
```c
# include <stdio.h>

int main {
    printf("Hello world\n");

    return 0;
}
```
How to run this program?
 - Opend terminal 
 - cd <directory name>
 - gcc hello_world.c -o helloworld (create compiler file .exe and name it helloworld)

 ### How do computer store data?
  - Computers are electrical
  - Electricy is either flowing, or not
  - We store electrical charge (or lack thereof) in large number of on-off switches
  - We call these switches "bits" (the smallest possible unit)
  - 0 or 1
  - Alone, a single bit can't do much...
  - What if we group them together? (binary sequence)

  By agreeing on what a sequence of 0s and 1s means, we can store and retrive data

  - Where can we put all these bits?

  ### Different types of memory
    - RAM (memory): RAM is fast but volaite meaning if the electricy go down it is gone.
        - This is mostly what we care about in 1511
    - HDD/SDD (persistant data): Althouhg the elecrity is down the data is there.
        - Tapes?
When we talking about writing the program. we generally talk about ram

Different RAM component
 - Stack
 - Heap
 - global/statics
 - code

 ### Variable
  - A label for a piece of memory
  - "variable" because the value in the memory can change
  - A certain number of bits required to store that data type
  - Stores a specific type of data

  To make a variable, I need:
  Some data types
    - int -> an integer, a whole number (,1, -5..)
    - char -> a single character ('a', 'b')
    - double -> a floating point number (4.2)

Each data type has differnt memory requiremnts
 - int -> 32 bits in C, 4 bytes
 - char -> 8 btis, 1 byte
 - double -> 64 bits, 8bytes

 And therefore limits...
  - int -> -2,147,483,648 to 2,147,483,647
  - char->-128 to 127 chars
  - double->-2, 147,483,648 to +2,147,483,647

Variables Name:
- Surpringly important...
- Should describe what it's storing
- You can pick whatever you want mostly
- In C, always use lowercase letters.
- name is different from Name
- separate the word by _ eg. first_name

int:
 - A whole number, with no fractions or decimals.
 - Moslty uses 32 bites (which is also 4 bytes)
 - This give us exactly 2 different possible values
 - Exact ranges from -2,147,483,648 to 2,147,483,647

 char:
 - A char type is used to store a single character
 - chars have to be wrapped in  single quotes, like: 'a'
 - Each char associated with an integer
 - We can covert cars to ints, and back
 - 'a' and 'A' are different characters
 - chars are just ints under the hood...

 double:
 - A double-sized floating point number
 - A decimal value -"floating point" means the point can be anywhere in the number.
 - Eg: 10.5 or 1.05 (the point are different places in the same digit.)
 - It called "double" because it's usually 64 bits, hence the double size of our integers (0r 8 bytes)

 Variable syntax
 To declare a variable, you use:
 ```c
 <type> <name>;
 - int age
 - char first_name
 - double pi
 ```
 Format Specifier
 - %c for chars
 - %d for ints "decimal integer"
 - lf for "for long floating point number" (a double)
 - printf needs to know what type it should expect in what order, because...

 scanf
 - Scan Formatted
 - Reads input from the user in the format as printf
 - Format specifier %d, %lf, %c are used in the same way
 - The & symbol tells scanf where to store the data (more details later in term)

 ```c
 #include <stdio.h>
 int input;
 printf("Please Enter your age: ");
 scanf("%d", &input);
 ```

 A bit more on scanf

 scanf("%d", &my_int);
 scanf("%c", &my_char);
 - scanning an int ignores whitespace
 - scanning a char does not ignore whitespace
 - We ignore leading whitespace with chars:
  - scanf(" %c", &character);

Constants
- A value that will never change
- More efficient to store a constand (less memory)
- Different syntax
- We use UPPERCAHSE to signigy it's a contant

```c
#define <NAME> value
#define PI 3.1415
```

### Using variables in expression
A lot of arithmetic operations will look very similar in C
 - adding +
 - substracting -
 - multiplying *
 - dividing /
 - These will happend in their normal mathematcal order
 - We also can use brakets to force precedence

 ```c
 // write a program to calculate the year that I born
 int age = 18
 int current_year = 2026;
 int year born = current_year - age

 printf("You were born in %d", year_born);
 ```

 chars are just ints playing dress-up

```c
char letter = 'b'; 
letter = letter + 1;
printf("%c\n", letter);
```