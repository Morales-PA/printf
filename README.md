<div align="center">
  <h1 style="border-bottom: none;">Printf Project</h1>
  <p>This project has been created as a part of 42 curriculum by jmorales.</p>
</div>

## Description

**ft_printf** is a custom implementation of the standard C printf function.

The goal of this project is to recreate the core behavior of printf, handling formatted output and multiple conversion specifiers while respecting the restrictions and requirements of the 42 curriculum.

The project is compiled into a static library (libftprintf.a) that can be included and linked with other C projects.

*ft_printf* supports the following conversion specifiers:

* **Characters**: `%c`
* **Strings**: `%s`
* **Pointers**: `%p`
* **Decimals**: `%d`
* **Integers**: `%i`
* **Unsigned integers**: `%u`
* **Hexadecimal (lowercase)**: `%x`
* **Hexadecimal (uppercase)**: `%X`

## Instructions

### Compiling	

To compile the library and generate `libftprintf.a`, run:

```bash
make
```

### Makefile Rules

The Makefile contains the following rules:

- `make` — Compile the library.
- `make clean` — Remove all object files.
- `make fclean` — Remove all object files and the library.
- `make re` — Recompile the library from scratch.

## Usage

In order to use the compiled library in your project:

* Include the `ft_printf.h` file.

	```
	#include "ft_printf.h"
	```	
* Compile your project with the library:

	```
	cc -Wall -Wextra -Werror your_source.c libftprintf.a -o your_program
	```

## Resources

- [man printf](https://www.man7.org/linux/man-pages/man3/printf.3.html)
- [Beej's Guide to C Programming](https://beej.us/guide/bgc/html/index-wide.html#variadic-functions)
- This project used AI tools to check the exhaustiveness of the tests and received some guidance to write this `README.md`.