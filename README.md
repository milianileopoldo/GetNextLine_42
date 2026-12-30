*This project has been created as part of the 42 curriculum by mleopold*


# Get Next Line

## Description

Get Next Line (GNL) is a project from the 42 curriculum that focuses on file handling, memory allocation, and static variables in C.

The goal of this project is to create a function called `get_next_line()` that reads from a file descriptor and returns one line at a time.

The function must work with different buffer sizes and handle situations where a line is longer than the buffer size. It must also preserve any remaining characters so that they can be returned during subsequent calls.

### Project objectives

- Understand how file descriptors work.
- Learn how to use the `read()` function.
- Understand static variables and their lifetime.
- Manage dynamically allocated memory using `malloc()` and `free()`.
- Work with strings and pointers.
- Handle different buffer sizes.
- Return lines correctly, including newline characters when present.

## Instructions

### Files

The mandatory project consists of the following files:

- `get_next_line.c` – Contains the main `get_next_line()` function and the reading logic.
- `get_next_line_utils.c` – Contains helper functions used for string manipulation and line extraction.
- `get_next_line.h` – Contains the function prototypes, required headers, and the default `BUFFER_SIZE` definition.

### Compilation

Compile the project using:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c -o test
```

You can change the buffer size by modifying the value after `BUFFER_SIZE=`.

For example:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 main.c get_next_line.c get_next_line_utils.c -o test
```

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=100 main.c get_next_line.c get_next_line_utils.c -o test
```

The project must also compile without explicitly passing the `-D BUFFER_SIZE` flag, using the default value defined in the header or source.

### Execution

Run the compiled program:

```bash
./test
```

A simple example of how `get_next_line()` can be used:

```c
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
```

The function returns one line per call. The returned string must be freed by the caller when it is no longer needed.

## Algorithm and Technical Choices

### 1. Reading from the file descriptor

The `read()` function reads a number of characters from the file descriptor into a temporary buffer.

The number of characters requested is determined by `BUFFER_SIZE`.

Since `read()` does not automatically add a null terminator, the buffer is null-terminated after a successful read so that it can be handled as a C string.

### 2. Using a static variable

A static variable called `saved` is used to preserve content between calls to `get_next_line()`.

Unlike ordinary local variables, a static variable retains its value after the function finishes executing.

This is important because a single call may read more characters than are needed for the current line.

For example, if the buffer contains:

```text
Hello
How are you?
```

The first call returns:

```text
Hello\n
```

The remaining content:

```text
How are you?
```

must be preserved for the next call.

### 3. Accumulating the content

When a complete line is not found in the current buffer, the newly read content is joined with the previously saved content.

This process continues until a newline character is found or the end of the file is reached.

This approach allows the function to handle lines that are longer than `BUFFER_SIZE`.

### 4. Extracting the line

Once a newline is found, its position is identified.

A substring is extracted from the beginning of the accumulated content up to and including the newline character.

The extracted line is returned to the caller.

### 5. Preserving leftover content

After extracting the line, any characters remaining after the newline are preserved in `saved`.

This prevents already-read characters from being lost and allows the next call to continue from the correct position.

### 6. Handling EOF and memory

When `read()` reaches the end of the file, it returns zero.

If there is still content saved without a terminating newline, that remaining content must be returned as the final line.

If there is no remaining content, the function returns `NULL`.

Dynamically allocated memory must be freed when it is no longer needed to prevent memory leaks.

### Why this algorithm was chosen

The approach uses a static variable to preserve the unread content and a temporary buffer to receive each new read.

This avoids reading the entire file into memory before processing it. Instead, the function reads only as much as necessary to find the next line.

It also allows the function to work with different buffer sizes without limiting the maximum length of a returned line.

## Resources

### Documentation and references

- [42 Get Next Line Subject](https://cdn.intra.42.fr/pdf/pdf/XXXXX/en.subject.pdf) – Project requirements and specifications.
- [Linux man page: read()](https://man7.org/linux/man-pages/man2/read.2.html) – Documentation about reading from file descriptors.
- [Linux man page: malloc()](https://man7.org/linux/man-pages/man3/malloc.3.html) – Dynamic memory allocation.
- [C (Geeksforgeeks): Static Variables](https://www.geeksforgeeks.org/c/static-variables-in-c/) – Understanding variable storage duration.
- 42 peer learning and discussions – Used to compare approaches and understand pointers, memory management, and file reading.

### AI usage

AI tools were used as learning support during the development of this project.

They were used for:

- Explaining concepts such as static variables, pointers, pointer-to-pointer arguments, and file descriptors.
- Understanding how `read()` behaves with different buffer sizes.
- Discussing the logic behind accumulating content and preserving leftover characters.
- Identifying possible errors in the implementation and understanding why they occurred.
- Reviewing compilation commands and suggesting test cases for different buffer sizes.

The implementation and debugging process involved applying these explanations, testing the code, and developing an understanding of the algorithm.

AI was used as a learning and debugging resource rather than as a replacement for understanding the project.


## Author

**42 Login:** &lt;mleopold&gt;

**Project:** Get Next Line

**School:** 42