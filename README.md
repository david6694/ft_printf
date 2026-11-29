# ft_printf

A custom C implementation of the standard `printf` function, built into a static library (`libftprintf.a`).

## Supported Conversions

| Specifier | Description |
| :--- | :--- |
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints a `void *` pointer in hexadecimal format |
| `%d` / `%i` | Prints a signed decimal integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints a number in lowercase hexadecimal |
| `%X` | Prints a number in uppercase hexadecimal |
| `%%` | Prints a literal `%` character |

## Build

```bash
make
```

This compiles the source files with `-Wall -Wextra -Werror` and creates `libftprintf.a`.

Other Makefile targets:
- `make clean` — removes object files (`*.o`)
- `make fclean` — removes object files and `libftprintf.a`
- `make re` — rebuilds from scratch

## Usage

Include the header in your C file and link against `libftprintf.a`:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! Number: %d, Hex: %x\n", "world", 42, 42);
    return (0);
}
```

Compile with:

```bash
cc main.c libftprintf.a -o main
```

## Project Structure

- `ft_printf.c` — variadic entry point (`ft_printf`)
- `ft_parser.c` — format specifier dispatch (`ft_parse_printf`)
- `nbrutils.c` — integer, unsigned, pointer, and hexadecimal formatting helpers
- `strutils.c` — character and string output helpers
- `ft_printf.h` — function prototypes and includes
- `Makefile` — build rules for `libftprintf.a`
