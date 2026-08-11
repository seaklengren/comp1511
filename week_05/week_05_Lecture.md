### How to write clean code?
### Command Line Arguments
--> give input to program--> command line argument is always string.

We can use the input to determine how the function runs

```c
int cool_calulation(int x, int y) {
    if (x > 0) {
        // do something when x is positive
    } else {
        // do something when x is negative
    }
}
```

### How can we do this to entire programs?

### String to int
- Sometimes we want to read in numbers
- But all standard input in text-base
    - 6 is really "6"

- use the atio() function to convert strings to integer
- Stand for ASCII on integer includd stdlib.h
- antio (const char *str)
- atol, atof and atoll all exist (long, float, long long)

while loop
int i = 0;
while (i < num>) {
    ---
    i++;
}

For Loop
for (int i = 0; i < num; i++) {
    
}

### Pointers

#### Memory
 - All data (variables) are stored in memory
 - You can thingk of a memory as a big grid
 - Each segment of this grid has a unique idenifier

 ### Pointer Syntax
 To decalre a pointer
 <type> * <name_of_variable>
 ^The * mean don't request the storage to store <type>, but requests memory to store a memory address of <type>

 Example 
 int *pointer
 struct student *student