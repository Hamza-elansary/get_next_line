*This project has been created as part of the 42 curriculum by heal-ans.*

# Get Next Line
## Description

**Get Next Line** is a C programming project that focuses on file reading and memory management.

The goal is to develop a function called `get_next_line()` that reads a file descriptor and returns one line at a time, including the newline character (`\n`) when it exists.

The function can be called repeatedly to read a file line by line until the end of the file (EOF) is reached.

The project also introduces important concepts such as:
- File descriptors.
- Static variables.
- Dynamic memory allocation.
- Buffer management.
- Memory leaks and memory cleanup.
- Reading from multiple file descriptors (Bonus).

## Instructions

### Compilation

To compile the mandatory part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line.c get_next_line_utils.c
```

To compile the bonus part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line_bonus.c get_next_line_utils_bonus.c
```

You can change `BUFFER_SIZE` during compilation.

### Usage

Include the appropriate header in your C source file:

```c
#include "get_next_line.h"
```

For the bonus part:

```c
#include "get_next_line_bonus.h"
```

Call the function with a valid file descriptor:

```c
char *line;

line = get_next_line(fd);
while (line)
{
    // Process the line.
    free(line);
    line = get_next_line(fd);
}
```

Make sure to free each returned line to avoid memory leaks.

### Function Prototype

```c
char *get_next_line(int fd);
```

## Resources

### Documentation
- [Linux Manual Pages](https://man7.org/linux/man-pages/)
- [read()](https://man7.org/linux/man-pages/man2/read.2.html)
- [open()](https://man7.org/linux/man-pages/man2/open.2.html)
- [close()](https://man7.org/linux/man-pages/man2/close.2.html)
- [malloc()](https://man7.org/linux/man-pages/man3/malloc.3.html)
- [free()](https://man7.org/linux/man-pages/man3/free.3.html)

### Learning Resources
- [42 School](https://42.fr/)
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/)

### AI Usage

AI tools were used as learning and debugging assistance to understand concepts, investigate errors, and improve the implementation.
