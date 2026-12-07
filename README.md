# _printf

A custom implementation of the C standard library function `printf`, written as part of the Holberton School low-level programming curriculum.

## Prototype

```c
int _printf(const char *format, ...);
```

`_printf` writes output to stdout according to `format` and returns the number of characters printed (excluding the terminating null byte), or `-1` on error.

## Supported conversion specifiers

| Specifier | Output |
|-----------|--------|
| `%c` | a single character |
| `%s` | a string (`(null)` if the pointer is NULL) |
| `%%` | a literal `%` |
| `%d`, `%i` | a signed decimal integer |

An unknown specifier such as `%r` is printed as-is. A lone `%` at the end of the format, or a NULL format, returns `-1`.

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Example

```c
#include "main.h"

int main(void)
{
	_printf("Character:[%c]\n", 'H');
	_printf("String:[%s]\n", "I am a string !");
	_printf("Percent:[%%]\n");
	return (0);
}
```

## Files

| File | Description |
|------|-------------|
| `main.h` | Header with prototypes and the `specifier_t` struct |
| `_printf.c` | `_printf` and the specifier lookup |
| `print_functions.c` | Handlers for each conversion specifier and `_putchar` |

## Flowchart

```
start -> format NULL? --yes--> return -1
              | no
         read next char --end--> return count
              |
         is it '%'? --no--> print char, count++
              | yes
         next char '\0'? --yes--> return -1
              | no
         known specifier? --yes--> call handler, add its count
              | no
         print '%' and the char
```

## Authors

See the contributors of this repository.
