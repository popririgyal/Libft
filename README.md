*This project has been created as part of the 42 curriculum by rahma aharas.*

# Libft

## Description

Libft is a project from the 42 curriculum in which I recreated several standard C library functions and developed additional utility functions.

The goal is to build my own C library while improving my understanding of memory management, pointers, strings, data structures, and linked lists.

## Instructions

### Compilation

Run the following commands at the root of the repository:

- `make` — Compiles the library and creates `libft.a`.
- `make clean` — Removes object files.
- `make fclean` — Removes object files and the library.
- `make re` — Recompiles everything.

### Usage

Include the header in your C file:

```c
#include "libft.h"
```

Compile your program with the library:

```bash
cc main.c -L. -lft -I. -o program
```

## Library Description

The library contains the following functions:

### 1. Character Checks and Conversions
- `ft_isalpha` — Checks whether a character is alphabetic.
- `ft_isdigit` — Checks whether a character is a digit.
- `ft_isalnum` — Checks whether a character is alphanumeric.
- `ft_isascii` — Checks whether a character belongs to the ASCII set.
- `ft_isprint` — Checks whether a character is printable.
- `ft_toupper` — Converts a lowercase character to uppercase.
- `ft_tolower` — Converts an uppercase character to lowercase.

### 2. String Functions
- `ft_strlen` — Calculates string length.
- `ft_strlcpy` — Copies a string with size protection.
- `ft_strlcat` — Concatenates strings with size protection.
- `ft_strchr` — Finds the first occurrence of a character.
- `ft_strrchr` — Finds the last occurrence of a character.
- `ft_strncmp` — Compares two strings.
- `ft_strnstr` — Searches for a substring.
- `ft_strdup` — Duplicates a string.

### 3. Memory Functions
- `ft_memset` — Fills memory with a specified byte.
- `ft_bzero` — Sets memory to zero.
- `ft_memcpy` — Copies memory areas.
- `ft_memmove` — Copies memory safely when areas overlap.
- `ft_memchr` — Searches memory for a byte.
- `ft_memcmp` — Compares memory areas.
- `ft_calloc` — Allocates and initializes memory to zero.

### 4. Conversion and Allocation
- `ft_atoi` — Converts a string into an integer.
- `ft_itoa` — Converts an integer into a string.
- `ft_substr` — Extracts a substring.
- `ft_strjoin` — Joins two strings.
- `ft_strtrim` — Removes specified characters from both ends of a string.
- `ft_split` — Splits a string using a delimiter.
- `ft_strmapi` — Creates a new string by applying a function to each character.
- `ft_striteri` — Applies a function to each character of a string.

### 5. File Descriptor Functions
- `ft_putchar_fd` — Writes a character to a file descriptor.
- `ft_putstr_fd` — Writes a string to a file descriptor.
- `ft_putendl_fd` — Writes a string followed by a newline.
- `ft_putnbr_fd` — Writes an integer to a file descriptor.

### 6. Linked List Functions

This part implements a singly linked list using the `t_list` structure.

- `ft_lstnew` — Creates a new node.
- `ft_lstadd_front` — Adds a node at the beginning.
- `ft_lstsize` — Counts the number of nodes.
- `ft_lstlast` — Returns the last node.
- `ft_lstadd_back` — Adds a node at the end.
- `ft_lstdelone` — Deletes one node.
- `ft_lstclear` — Deletes an entire list.
- `ft_lstiter` — Applies a function to every node.
- `ft_lstmap` — Creates a new list by applying a function to each node's content.

## Resources

- [42 Libft Subject](https://cdn.intra.42.fr/pdf/pdf/000/000/000/libft.en.pdf)
- [C Standard Library Documentation](https://en.cppreference.com/w/c/header.html)
- [Linux Manual Pages](https://man7.org/linux/man-pages/)


**AI Usage:** AI tools were used to support learning and debugging, clarify C concepts, understand memory management and pointers, and help write and review tests and documentation. All implementation and final code were reviewed and tested by the author.
