*This project has been created as part of the 42 curriculum by obsaleh.*

# ft_printf

## Description

This project is about recreating the `printf()` function in C.

My `ft_printf()` supports:

- `%c` — character
- `%s` — string
- `%p` — pointer
- `%d` — decimal number
- `%i` — integer
- `%u` — unsigned number
- `%x` — hexadecimal lowercase
- `%X` — hexadecimal uppercase
- `%%` — percent sign

## Instructions

Compile the project:

```bash
make
```

This creates:

```text
libftprintf.a
```

Clean the project:

```bash
make clean
make fclean
make re
```

Use it in a program:

```c
#include "ft_printf.h"

ft_printf("Hello %s\n", "42");
```

Compile:

```bash
cc main.c libftprintf.a
```

## Algorithm and Data Structure

The `ft_printf` function scans the format string character by character.
When it finds a `%`, it checks the following character to determine which
conversion to perform.

Variadic arguments are handled using `va_list`, `va_start`, `va_arg`, and
`va_end`. Each conversion retrieves the corresponding argument with the
appropriate type and sends it to a dedicated printing function.

The project does not use complex data structures. It mainly uses the format
string, a `va_list` to access variadic arguments, and recursive functions for
printing decimal, unsigned decimal, and hexadecimal numbers.

Recursion is used to print numbers from the most significant digit to the
least significant digit while keeping track of the number of characters
written.

## Resources

I used the 42 `ft_printf` subject and C documentation to understand the project.

AI was used to help understand concepts, find errors, and test the implementation.

No code was used without understanding and testing it.