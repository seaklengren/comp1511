# Programming Fundamentals

## File Operations

### Basic Commands
- `pwd` — Print the working directory
- `ls [options]` — List the contents of the current directory

### `ls` Options
- `-a` — Show all files, including hidden files
- `-l` — Use long-format listing
- `-s` — Sort by size
- `-t` — Sort by time
- `-r` — Reverse the order

### Directory Navigation
- `cd dir` — Change to directory `dir`

#### Directory Shortcuts
- `.` — Current directory
- `..` — Parent directory
- `~` — Home directory
- `/` — Root directory

### File and Directory Management
- `mkdir dir` — Create a directory named `dir`
- `mv source1 [source2 ...] dir` — Move one or more files into a directory
- `mv source1 source2` — Rename `source1` to `source2`
- `cp [options] source1 source2` — Copy a file

#### `cp` Options
- `-R` — Copy recursively, including subdirectories

### Remove Files
- `rm source` — Delete a file

#### `rm` Options
- `-d` — Remove an empty directory
- `-R` — Remove recursively
- `-f` — Force deletion without prompts

### File Viewing
- `cat file` — Display the entire contents of a file
- `head file` — Show the first 10 lines of a file
- `tail file` — Show the last 10 lines of a file

## Bash Commands
- `man cmd` — Show the manual for a command
- `clear` — Clear terminal output
- `date` — Show the current date and time
- `whoami` — Display the current username
- `uptime` — Show system uptime
- `history` — List recent commands

## Bash Shortcuts

### Control Shortcuts (`Ctrl` + key)
- `Ctrl + A` — Move the cursor to the start of the line
- `Ctrl + E` — Move the cursor to the end of the line
- `Ctrl + K` — Delete from the cursor to the end of the line
- `Ctrl + U` — Delete from the cursor to the beginning of the line
- `Ctrl + Y` — Paste the last deleted text
- `Ctrl + W` — Delete the previous word
- `Ctrl + R` — Search command history
- `Ctrl + C` — Cancel the current command
- `Ctrl + Z` — Suspend the current command
- `Ctrl + D` — End of file (EOF)

### Other Shortcuts
- `!!` — Repeat the last command
- `↑ / ↓` — Navigate command history
- `Tab` — Autocomplete
- `Tab Tab` — Show autocomplete options

## VS Code Shortcuts

> **Note:** “Selected” refers to the current line or highlighted block.

- `Ctrl + /` — Toggle comment
- `Tab` — Indent
- `Shift + Tab` — Unindent
- `Ctrl + D` — Select the next occurrence
- `Ctrl + C` — Copy
- `Ctrl + X` — Cut
- `Ctrl + V` — Paste
- `Alt + ↑ / ↓` — Move the current line up or down
- `Ctrl + B` — Toggle the sidebar
- `Ctrl + Shift + L` — Select all matching words
- `Ctrl + Tab` — Switch tabs
- `Ctrl + W` — Close the current tab

## Additional Useful Commands
- `acc` — Shows your name, your classes, your home directory, and other possibly useful account details
- `date` — Shows today’s date and time
- `echo "I love COMP1511"` — Prints `I love COMP1511`
- `touch my_file` — Creates an empty file named `my_file`
- `mv my_file other_file` — Moves or renames `my_file` to `other_file`
- `cat my_file` — Prints the contents of the file named `my_file`
- `rquota` — Shows how much of your allotted file system storage you have used

## Reference
- [An A–Z Index of Linux Commands](https://ss64.com/bash/)
