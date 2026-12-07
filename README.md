*This project has been created as part of the 42 curriculum by haait-ba.*

# ft_printf

## Description

`ft_printf` is a recreation of the libc `printf()` function. The goal is to learn how variadic functions work in C (`va_start`, `va_arg`, `va_end`) and to build a reusable library, `libftprintf.a`.

Supported conversions:

| Conversion | Output |
|---|---|
| `%c` | a single character |
| `%s` | a string (`(null)` if NULL) |
| `%p` | a pointer address in hexadecimal (`0x...`, `(nil)` if NULL) |
| `%d` / `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` / `%X` | an unsigned hexadecimal number (lowercase / uppercase) |
| `%%` | a percent sign |

The function returns the number of characters printed.
#uml
<img width="1188" height="725" alt="image" src="https://github.com/user-attachments/assets/e67c6752-09f8-4045-b928-1d529ca89ce2" />
### Algorithm and data structure

`ft_printf` walks through the format string one character at a time. Normal characters are written directly. When it finds a `%`, it reads the next character and sends it to `ft_format`, which takes the matching argument with `va_arg` and calls the right helper:

- `ft_print_char` / `ft_print_str` for characters and strings
- `ft_putnbr` for signed integers (handles the sign, then calls `ft_putnbr_base`)
- `ft_putnbr_base` for unsigned numbers in any base (decimal, hex lowercase, hex uppercase). It stores the digits in a small buffer, then prints them in reverse order.
- `print_address` for pointers (`0x` + hexadecimal)

Each helper returns how many characters it wrote, and these counts are added together to give the return value. No dynamic allocation is used, so there is nothing to free.

## Instructions

Compile the library:

```sh
make        # builds libftprintf.a (and libft)
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # rebuilds everything
```

Use it in a program:

```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Hello %s, %d%%\n", "42", 100);
	return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c libftprintf.a
./a.out
```

## Resources

- `man 3 printf`
- `man 3 stdarg` (variadic functions)
- [cppreference: printf](https://en.cppreference.com/w/c/io/fprintf)

**AI usage:** AI was used only for the design of the project and to make the UML diagram of the project.
