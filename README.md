# ft_printf
 
My own version of the C function `printf`.
 
## Description
 
`ft_printf` prints formatted text on the screen, just like the real `printf`
from the C standard library. This project is part of the 42 curriculum.
 
The goal is to build a small library, `libftprintf.a`, that you can use in any
C program. Along the way, I learned how functions with a variable number of
arguments work in C.
 
```c
int ft_printf(const char *format, ...);
```
 
It returns the number of characters printed, like the original `printf`.
 
### Supported conversions
 
| Format | What it prints                                           |
|--------|----------------------------------------------------------|
| `%c`   | one character                                            |
| `%s`   | a string (`(null)` if the string is `NULL`)              |
| `%p`   | a pointer address in hexadecimal (`(nil)` for `NULL`)    |
| `%d`   | a signed integer                                         |
| `%i`   | a signed integer                                         |
| `%u`   | an unsigned integer                                      |
| `%x`   | a number in hexadecimal, lowercase (`ff`)                |
| `%X`   | a number in hexadecimal, uppercase (`FF`)                |
| `%%`   | a percent sign                                           |
 
### How it works
 
1. `ft_printf` reads the format string one character at a time.
2. A normal character is printed as it is.
3. When it finds a `%`, it looks at the next letter and calls the right
   helper function (`ft_putchar`, `ft_putstr`, `ft_putnbr`, ...).
4. Every helper returns how many characters it printed, and `ft_printf` adds
   them up to get its return value.
 
The arguments are read with the macros from `<stdarg.h>`:
`va_start`, `va_arg` and `va_end`.
 
### Project files
 
```
.
├── Makefile
├── README.md
├── ft_printf.h           # header: includes and prototypes
├── ft_printf.c           # main loop and conversion dispatcher
├── ft_putchar.c          # %c and %%
├── ft_putstr.c           # %s
├── ft_putnbr.c           # %d and %i
├── ft_putnbr_unsigned.c  # %u
├── ft_puthex.c           # %x and %X
└── ft_putptr.c           # %p
```
 
## Instructions
 
### Build the library
 
```bash
make          # creates libftprintf.a
make clean    # deletes the .o files
make fclean   # deletes the .o files and libftprintf.a
make re       # rebuilds everything
```
 
The code is compiled with `cc -Wall -Wextra -Werror`.
 
### Use it in your program
 
1. Copy `libftprintf.a` and `ft_printf.h` next to your code (or use their path).
2. Include the header in your file.
3. Link the library when you compile.
 
Example (`main.c`):
 
```c
#include "ft_printf.h"
 
int main(void)
{
	int	len;
 
	len = ft_printf("Hello %s! I am %d years old. Hex: %x\n", "42", 18, 255);
	ft_printf("%d characters were printed.\n", len);
	return (0);
}
```
 
Compile and run:
 
```bash
make
cc main.c libftprintf.a -o test
./test
```
 
Output:
 
```
Hello 42! I am 18 years old. Hex: ff
37 characters were printed.
```
 
## What I learned
 
- **Split a big problem into small ones.** Instead of writing one huge
  function, I made one small function for each conversion. Each one is easy to
  write, test and fix on its own.
- **How variadic functions work in C.** I understood the idea behind `...`:
  the function does not know the number or the type of the arguments in
  advance, so the format string tells it what to read with `va_arg`. I also
  learned why a `char` is read as an `int`, and why `%p` needs an
  `unsigned long`.
- **Details matter.** Cases like `INT_MIN`, `NULL` strings and the return
  value of every function can break a program if you forget them.
 
It was a fun project, and a good way to improve my C and my way of thinking
about problems.
 
## Resources
 
- `man 3 printf`: the behavior of the original function.
- `man 3 stdarg`: `va_start`, `va_arg`, `va_end`, `va_copy`.
- `man 2 write`: the system call used to print.
- [GNU Make manual](https://www.gnu.org/software/make/manual/)
- The 42 Norm (Norminette) documentation.
- *The C Programming Language*, Kernighan & Ritchie.
 
