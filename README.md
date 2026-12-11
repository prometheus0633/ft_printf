*This project has been created as part of the 42 curriculum by obouchou.*

# ft_printf

A re-implementation of the C `printf` function, built as a static library (`libftprintf.a`).

## Supported conversions

| Conversion | Prints |
| --- | --- |
| `%c` | a single character |
| `%s` | a string (`(null)` for a NULL pointer) |
| `%p` | a pointer address in hexadecimal (`0x...`) |
| `%d` / `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` / `%X` | an unsigned integer in lowercase / uppercase hexadecimal |
| `%%` | a literal percent sign |

Like the real `printf`, `ft_printf` returns the number of characters printed, or `-1` on a write error.

## Build

```bash
make          # builds libftprintf.a
make clean    # removes object files
make fclean   # removes object files and the library
```

## Usage

```c
#include "ft_printf.h"

int main(void)
{
    int n = ft_printf("%s has %d items at %p (%x)\n", "cart", 42, (void *)0x1234, 255);
    ft_printf("printed %u characters\n", n);
    return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o demo
```

## How it works

`ft_printf` walks the format string with a `va_list`. Plain characters are written straight to standard output. When it meets a `%`, it reads the next character and hands the argument to a small dedicated printer: one for decimals, one for unsigned values, one for hexadecimal and one for pointers. Each printer returns how many characters it wrote, and the counts add up to the return value.

## What I learned

- Variadic functions in C (`va_start`, `va_arg`, `va_end`)
- Converting numbers to any base by hand, including the edge cases (`INT_MIN`, `0`, NULL pointers)
- Packaging code as a static library that other projects can link against
