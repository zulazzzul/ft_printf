*This project has been created as part of the 42 curriculum by nd-abreu.*

# ft_printf

## Description

ft_printf is the second project of the 42 cursus. The goal was to recode the standard `printf()` function from scratch, learning how variadic functions work in C. The result is a static library, `libftprintf.a`, that mimics the behaviour of the original `printf()`.

The library handles the following format conversions:

| Specifier | Description |
|-----------|-------------|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%d`, `%i` | Prints a decimal integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints a number in hexadecimal lowercase |
| `%X` | Prints a number in hexadecimal uppercase |
| `%p` | Prints a pointer address in hexadecimal |
| `%%` | Prints a percent sign |

---

## Algorithm and Data Structure

The implementation is based on a linear scan of the format string, character by character. When a `%` is detected, the next character is passed to `ft_handle_specifier`, which dispatches to the correct output function.

The key design choices were:

- **Recursion** for number printing (`ft_putnbr`, `ft_puthex`, `ft_puthex_upper`, `ft_putnbr_unsigned.c`) — each function delegates the leading digits to a recursive call and only prints its own digit on the way back, ensuring correct left-to-right order without needing to reverse anything.
- **`long int` in `ft_putnbr`** — to safely handle the minimum `int` value (`-2147483648`), which would overflow if negated as a plain `int`.
- **`unsigned long` in `ft_putptr`** — pointer addresses on 64-bit systems exceed the range of `unsigned int`, so a separate helper function `ft_puthex_long` was created to handle them.
- **`va_list` / `va_arg`** — the variadic argument list is initialised once in `ft_printf` and passed through to `ft_handle_specifier`, which reads the next argument with the correct type for each specifier.

---

## Instructions

The Makefile uses `cc` with `-Wall -Wextra -Werror` and `ar rcs` to build the static library.

| Command | What it does |
|---------|-------------|
| `make` | Compiles all `.c` files into `.o` objects and archives them into `libftprintf.a` |
| `make clean` | Deletes all `.o` object files |
| `make fclean` | Runs `clean`, then also removes `libftprintf.a` |
| `make re` | Runs `fclean` followed by `all` — full rebuild from scratch |

To use the library in your project, include the header:

```c
#include "ft_printf.h"
```

And link it when compiling:

```sh
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o program
```

---

## Resources

### Documentation

- `man` pages (Linux)
- `man va_start`, `man va_arg`, `man va_end` — to better understand variadic functions
- cppreference.com — to better understand variadic arguments

### Tutorials & Courses

- David J. Malan, *CS50x — Introduction to Computer Science*, Harvard University, available on YouTube.
Selected lectures were useful for revisiting pointers and memory layout and understanding a new concept: variadic functions.

### AI Usage

AI was used as a learning support tool, in accordance with 42's guidelines:

- **Tasks:** understanding the logic of variadic functions, clarifying the difference between `int` and `unsigned int` in the context of format specifiers, and working through the logic of recursive number printing.
- **Parts of the project:** used throughout the project as a tutor to explain concepts step by step.
