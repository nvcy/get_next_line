# get_next_line
## 📖 Description

get_next_line is a 42 School project that consists of implementing a function capable of reading a file descriptor line by line.

The function returns one line at a time, including the newline character (\n) when present. It uses a static variable to preserve the unread content between successive calls, allowing the program to continue reading from where it stopped.

The project introduces important concepts such as:

File descriptor manipulation.
Reading with the read() system call.
Static variables.
Dynamic memory allocation.
Buffer management.
Memory management and leak prevention.
## 🛠️ Compilation

The project includes a Makefile to simplify compilation.

bash
make


This generates the static library:

bash
get_next_line.a

Makefile commands
Command	Description
make	Compiles the mandatory and bonus files and creates the library.
make clean	Removes object files (.o).
make fclean	Removes object files and the library.
make re	Recompiles the entire project.
📂 Project Structure
text
get_next_line/
│
├── get_next_line.h
├── get_next_line.c
├── get_next_line_utils.c
│
├── get_next_line_bonus.h
├── get_next_line_bonus.c
├── get_next_line_utils_bonus.c
│
└── Makefile

🚀 Usage
Function Prototype
c
char *get_next_line(int fd);

Parameters
fd: The file descriptor to read from.
Return Value
Returns the next line read from the file descriptor.
Includes \n if a newline character is found.
Returns the final line if the file ends without a newline.
Returns NULL when there is nothing left to read or an error occurs.
Example
c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int     fd;
    char    *line;

    fd = open("test.txt", O_RDONLY);
    if (fd < 0)
        return (1);

    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }

    close(fd);
    return (0);
}


Compile the example with:

bash
cc -Wall -Wextra -Werror main.c get_next_line.a -o test

## ⚙️ Buffer Size

The project uses a configurable buffer size:

c
#ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif


The default buffer size is 42 bytes.

You can change it during compilation using the -D flag:

bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=100 main.c get_next_line.a -o test


The function reads up to BUFFER_SIZE bytes per read() call until it finds a newline or reaches the end of the file.

🧩 Implementation

The implementation is divided into several functions, each responsible for a specific task.

Main Functions
Function	Description
get_next_line()	Main function that returns the next line from a file descriptor.
buffer_read()	Reads data from the file descriptor and appends it to the stored content.
extractline()	Extracts the next line from the stored content.
update_keeper()	Updates the stored content by removing the line that was just returned.
find_newline()	Checks whether the stored content contains a newline character.
Utility Functions
Function	Description
ft_strlen()	Calculates the length of a string.
joinstr()	Concatenates two strings into a newly allocated string.
ft_substr()	Creates a substring from a given string.
⭐ Bonus Part

The bonus implementation supports multiple file descriptors simultaneously.

Instead of using a single static pointer:

c
static char *keeper;


The bonus version uses an array of static pointers:

c
static char *keeper[FD_MAX];


Each file descriptor has its own stored content, allowing multiple files to be read independently without mixing their data.

Bonus Features
Supports multiple file descriptors.
Maintains separate reading states for each file descriptor.
Allows switching between file descriptors while preserving unread content.
Uses FD_MAX to define the maximum number of tracked file descriptors.
Bonus Example
c
#include "get_next_line_bonus.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int     fd1;
    int     fd2;
    char    *line;

    fd1 = open("file1.txt", O_RDONLY);
    fd2 = open("file2.txt", O_RDONLY);

    if (fd1 < 0 || fd2 < 0)
        return (1);

    line = get_next_line(fd1);
    printf("%s", line);
    free(line);

    line = get_next_line(fd2);
    printf("%s", line);
    free(line);

    close(fd1);
    close(fd2);
    return (0);
}

## 🧠 Concepts Learned

Through this project, I practiced:

Understanding how file descriptors work.
Using the read() system call.
Managing static variables.
Working with dynamically allocated memory.
Handling strings without relying on standard string manipulation functions.
Managing persistent data between function calls.
Understanding memory ownership and avoiding memory leaks.
Handling multiple file descriptors.
## 📋 Requirements
C language.
GCC or Clang compiler.
Standard C library.
Unix-like operating system.

Compilation flags:

bash
-Wall -Wextra -Werror

👤 Author

nvcy abdelhamid merghad

1337 School Student

This project is part of the 42 School Common Core curriculum.