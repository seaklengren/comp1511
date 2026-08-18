#include <stdio.h> //standard input/output library gives you access to functions like printf.

// create a function called handle_args
    // arg: how many arguments were pass in
    // argv: the actual arguments as strings
void handle_args(int argc, char *argv[]) {
    printf("There were %d args passed in\n", argc);

    int i = 0;
    while (i < argc) {
        printf("Argument %d is: %s\n", i, argv[i]);
        i++;
    }
}

int main(int argc, char *argv[]) {
    handle_args(argc, argv);
    return 0;
}

/*
What does this line create?
What does this line print or change?
What happens if I remove it?

*/