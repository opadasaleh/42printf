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

## Resources

I used the 42 `ft_printf` subject and C documentation to understand the project.

AI was used to help understand concepts, find errors, and test the implementation.

No code was used without understanding and testing it.