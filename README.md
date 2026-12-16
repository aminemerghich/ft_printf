*This project has been created as part of the 42 curriculum by amerghic.*
 
# ft_printf
 
## Description
 
**ft_printf** is a re-implementation of the C standard library function `printf`.
The goal of the project is to learn how variadic functions work in C
(`<stdarg.h>`) and to build a small, clean and reusable library
(`libftprintf.a`) that formats and writes text on the standard output.
 
The function has the following prototype:
 
```c
int ft_printf(const char *format, ...);
```
 
It returns the number of characters written, like the original `printf`.
 
### Supported conversions
 
| Conversion | Description                                   |
|------------|-----------------------------------------------|
| `%c`       | a single character                            |
| `%s`       | a string (prints `(null)` if the pointer is `NULL`) |
| `%p`       | a pointer in hexadecimal (`0x...`, `(nil)` for `NULL`) |
| `%d`       | a signed decimal integer                      |
| `%i`       | a signed decimal integer                      |
| `%u`       | an unsigned decimal integer                   |
| `%x`       | an unsigned integer in lowercase hexadecimal  |
| `%X`       | an unsigned integer in uppercase hexadecimal  |
| `%%`       | a literal percent sign                        |
 
### Technical choices
 
- No buffer management: every conversion writes directly with `write`.
- Each `ft_put*` helper returns the number of characters it wrote, so that
  `ft_printf` simply adds the returned values to compute its own return value.
- Numbers are printed recursively (base 10 or base 16), with a dedicated case
  for `INT_MIN`.
- `%p` uses an `unsigned long` so that 64-bit addresses are not truncated.
- All functions respect the Norm (25 lines max per function, 5 functions
  max per file).
 
### Project structure
 
```
.
├── Makefile
├── README.md
├── ft_printf.h
├── ft_printf.c           # main loop and conversion dispatcher
├── ft_putchar.c          # %c and %%
├── ft_putstr.c           # %s
├── ft_putnbr.c           # %d and %i
├── ft_putnbr_unsigned.c  # %u
├── ft_puthex.c           # %x and %X
└── ft_putptr.c           # %p
```
 
## Instructions
 
### Compilation
 
The project is compiled with `cc` and the flags `-Wall -Wextra -Werror`.
 
```bash
make        # builds libftprintf.a
make clean  # removes the object files
make fclean # removes the object files and libftprintf.a
make re     # rebuilds everything from scratch
```
 
### Usage
 
Include the header in your code and link your program with the library:
 
```c
#include "ft_printf.h"
 
int main(void)
{
	int len;
 
	len = ft_printf("Hello %s, you are %d years old! (%x)\n", "42", 18, 255);
	ft_printf("%d characters were printed\n", len);
	return (0);
}
```
 
```bash
make
cc main.c libftprintf.a -o test
./test
```
 
## Resources
 
### References
 
- `man 3 printf`: the behavior of the original function.
- `man 3 stdarg`: `va_start`, `va_arg`, `va_end`, `va_copy`.
- `man 2 write`: the system call used to write on the standard output.
- GNU Make manual: https://www.gnu.org/software/make/manual/
- The 42 Norm (Norminette) documentation.
- *The C Programming Language*, Kernighan & Ritchie (variadic functions).
