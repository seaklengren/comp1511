
# Week 2 Lecture 1 Control Flow

Recap
---

```
printf ()
- output text ot terminal
- stand for print fomrated
- need to import #include <stdio.h> to use 
```

```c
// What will this program print out?
int suburb = 3000;
printf("Welcome to Melbourne%d\n", suburbe)

//output
Welcome to Melbourne
3000
```
```text
scanf()
 - read text from the terminal (input)
 - stands for scan formated
 - Need to import #include <stdio.h> to use
```
```c
// example of scanf()
int age;
pirntf("Enter your age: ");
scanf("%d", &age);

// reads an integer from the terminal and stores it in age;
// %d tells scanf to llok a decimal integer.
// we need to use & before variable

```
---
### Control Flow
- Sometime we need to make the decision for our program
- We can make our programs branch between sets of instructions
- To do this, we use if statment
If
- Determine the reasult of a boolean (true/false) question
- if true, do something
- eg: if an int x is even, do something.

### Understanding true and false in C
true and false are integers in C
- true --> 1
- true --> 0
- later version of C added true and flase as synonyms (need to #include <stdbool.h> to use these) \\

```c
// if statment syntax in c
if (condition) {
    do_something ();
    do_something_else();
}

// if statment --> requires a condition, executes if true
// <condtion> --> something that evaludates to true/false
// {...--> everyting inside will run if condition is true.}

// example 1
if(1) {
    printf("The condition was true\n");
}
// will the above code print something?

example 2
if(fale) {
    printf("The condition was true\n");
}
example 3
int x = 5;
if(x>=0) {
    printf("X is a positive number\n");
}

```
### Boolean operators
- < less than
- > greather than
- <= less than or equal
- >= greater than or equal to 
- == is equal to
- != in not equal

#### The else statment
- sometimes we want to run a blck of code if the if statment is fale!
- the else statment must associtate with the else statment
- it only runs if the condition evaluates to false

```c
else statment syntax

if (<condition>) {
    do_something();
    do_something_else();
} else {
    do_if_false():;
}
// notice there is no condition, because one is not needed
// else is optional

example

int x = -5
if (x > 0) {
    printf ("x is positinve\n");
} else {
    printf("x in negative\n");
}
```
#### Chaining if statments
We can chain multiple if statments to check for multiple options
```c
if (<condition>) {
    do_something();
    do_something_else();
} if (<second_condtion>) {
    do_if_second_condition();
}
```

#### Boolean operators
- && -> **and** operator
- || -> **or** operator
- ! -> not operator

```c
// write a program to check if the user has the legal age for drinking

int age 15;
int drinking_age 18;

if (age > 0 && age < 18) {
} else if (age > 18) {

} else {

}
```

### Repetetion
Why do we need to loop?
programmer are lazy, we do not like repeating ourselves...
We can make computers do that for us
What are some real examples?

**Enter the while statment**
 - Repetetive Tasks should not require repetetive code.
 - C starts at main and executes each line in sequence
 - We can control that sequence

#### There are three categories of while loops:
- counting loops
- conditonal loops
- sentinel loops

General while loop syntax:
```c
while (<expression>) { //while the expression is true
    // do somthing over and over
} // when the block end, jump back to the start of the while loop
```

#### counting loops
- do something n amount of times (counting up to n)
```c
int number_of_line = 5;
int i = 0;

while (i < number_of_lines) {
    printf("hey!\n");
    i = i + 1;
}
```
#### conditional loops
 - do something until the contition is true
 - We do not know how many times we will need to loop
 
 Example: loop until the number > 100
 ```c
 int dumbel_kg = 5;
 int max_kg_to_lift = 100;
 int amount_lifted = 0;

 while (amount_lift < 100) {
    printf("Keep lifting Leng!\n");
    amount_lifted = amount_lifted + dumbel_kg;
 }
 ```

#### sentinal loops
- similar to conditional loops
- we manualy flag when we want to stop looping using the sentinel variable

Example: loop until number > 100
```c
int dumbel_kg = 5;
int max_kg_to_lift = 100;
int amount_lifted = 0;
int finished_lifting = 0;

while (!finished_lifting) {
    printf("Keep lifting Leng\n");
    amount_lifted = amount_lifted + dumbel_kg;

    if (amount_lifted > 100) {
        finished_lifting = 1;
}
```
