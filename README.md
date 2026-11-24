*This project has been created as part of the 42 curriculum by matduart.*

# ft_printf

## Description

`ft_printf` is a recreation of the C function `printf`. The goal is to learn how variadic functions work in C, using `<stdarg.h>`.

It builds a static library, `libftprintf.a`, with this function:

```c
int ft_printf(const char *format, ...);
```

It prints to standard output and returns the number of characters printed (or `-1` on error).

Supported conversions: `%c` `%s` `%p` `%d` `%i` `%u` `%x` `%X` `%%`

## Instructions

```sh
make          # builds libftprintf.a
make clean    # removes object files
make fclean   # removes object files and the library
make re       # rebuilds everything
```

To use it, include `ft_printf.h` and link the library:

```sh
cc main.c -L. -lftprintf -o demo
```

## Algorithm

`ft_printf` reads the format string once, from left to right. A normal character is written as is. When it finds a `%`, the next character selects the conversion, and a dispatcher function (`flag_run`) reads the matching argument with `va_arg` and calls a helper to print it.

- **No data structure is needed.** The only state is the position in the format string, the `va_list` and a running total of characters written. There is no `malloc`, so there is nothing to free.
- **Numbers are printed with recursion.** Digits come out from the last to the first, so each function first prints the digits before the last one (`n / base`) and then its own. This needs no buffer. Hexadecimal uses a digit string (`"0123456789abcdef"` or `"0123456789ABCDEF"`), so `%x` and `%X` share the same code.
- **The `va_list` is passed by pointer.** The C standard says a `va_list` passed by value to another function is indeterminate afterwards, so a pointer keeps one list that every `va_arg` advances.
- **Errors:** every helper returns the number of characters written, or `-1` if `write` fails, and `ft_printf` stops and returns `-1` at the first failure.
- **Special cases:** `NULL` with `%s` prints `(null)`, `NULL` with `%p` prints `(nil)`, `INT_MIN` is handled separately in `%d`, and `%p` uses `unsigned long` so the whole address fits.

## Resources

- [`printf(3)`](https://man7.org/linux/man-pages/man3/printf.3.html) and [`stdarg(3)`](https://man7.org/linux/man-pages/man3/stdarg.3.html) manuals
- [GNU C Library: Variadic Functions](https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html)
- [cppreference: Variadic arguments](https://en.cppreference.com/w/c/variadic)

**Use of AI:** Claude was used to explain variadic functions, to generate a test program comparing `ft_printf` with `printf`, to review my code and point out bugs. The code in this repository was written and debugged by me. This README was drafted by the AI and reviewed by me.
