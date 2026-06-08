### 1 . What is computing?
Using computer to solve programming.

### 2. What is programming?
Instruction for computer to do something.

### Today's Lecture
- Important details about the lecture 
- How to get help when you need it
- How COMP1511 works
- What is programming?
- Working in Linux
- A first look at C

### Why Programing is hard to learn?
Programing is hard to learn because it layyer multiple dimension such as Computers, compilers, programs, C, Operating Sytems, UNIX, Linux, Terminal, Files, functions, oh my....

### Operating System
An operating system is the interface between the user and the computer hardware
 - Execute user programs
 - Make sure programs do what they're supposed to do
 - Schedules access to limited resources(hardware)
 - Make the computer system convenient to use

 ### The Linux Operating System
 - A UNIX-based operating system
 - Open-Scoure, reliable, lightweight and secure
 
 ### How do programmers interact with a computer?
 The programmers interact witht a computer via the Terminal.

 ### Terminal
  - Send the text-based commands to our shell
  - Terminal handles user input, rendering shell output

### The Shell
The shell, (bash, zsh) is a program that executes commands, and has its own syntax. It returns output which the terminal can display. The shell is live inside the terminal.

### The promt
The promt is controlled by the shell, and is the line of text which displays some information.

### Important terminal commands
 - ls : List all the files in the current directory: (directory = Folder)
 - mkdir <dir name> Make a new directory called directoryName:
 - cd <dir name>: Chages the current directory to directoryName:
 - cd ..: Moves up one level of directories (one folder level):
 - pwd: Tell you where you are in the directory structure at the moment: (pwd = pring working directory)
 - cd ~: Go back to the home directory
 - touch: A command to create a file.
 - ./<dir nam>: In the current directory

 ### File operations
  - cp <source> <destination>: Copy a file from the source to the destination.
  - mv <source> <destination>: Move a file from the source to the destination (can also be used t rename)
  - rm filename: Remove a file (delete)
The -r tag can be added to cp or rm commands to recursively go through a directory and perform the command on all the files
cp -r <source> <destination>

Programming Execution
 - Computers execute precise instructions described in a native language to computers
 - This language is not easy to understand:

- Programming
 - Precise enough to be translated to machine code.
 - Simple enough that a human can (sometime) understand it
 - A shared language.

```c
# Hello word programming in C
# includ <stdio.h> 
int main (void)
{
    printf("Hello world");
    return 0;
}
```
### How to run C programming
To run C programing. We download and install Vscode and Compiler. For the IDE or VsCode, it is a straigh forward setup. Download and install. For the compiler it is a bit tricky. The set up as below:

- Download the installer via: [https://www.msys2.org/] 
- There is a new bash terminal open. Then input: pacman -S mingw-w64-ucrt-x86_64-gcc
- Proceed with installation? [Y/n] Y
- Search for new folder msys64 -->ucrt64-->bin. Right click on the bin--gcc-->property-->copy the location example C:\msys64\ucrt64\bin
- Set the Path Variable
