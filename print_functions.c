#include <unistd.h>
#include "main.h"

/**
 * _putchar - writes a character to stdout
 * @c: the character to print
 *
 * Return: 1 on success
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_char - prints a character argument
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_char(va_list args)
{
	return (_putchar((char)va_arg(args, int)));
}

/**
 * print_string - prints a string argument, or (null) if NULL
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_string(va_list args)
{
	char *s = va_arg(args, char *);
	int count = 0;

	if (s == NULL)
		s = "(null)";
	while (s[count] != '\0')
	{
		_putchar(s[count]);
		count++;
	}
	return (count);
}

/**
 * print_percent - prints a percent sign
 * @args: argument list (unused)
 *
 * Return: 1
 */
int print_percent(va_list args)
{
	(void)args;
	return (_putchar('%'));
}

/**
 * print_int - prints a signed integer argument
 * @args: argument list
 *
 * Return: number of characters printed
 */
int print_int(va_list args)
{
	int n = va_arg(args, int);
	unsigned int num, div = 1;
	int count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
		num = (unsigned int)n;

	while (num / div >= 10)
		div *= 10;
	while (div > 0)
	{
		count += _putchar('0' + (num / div) % 10);
		div /= 10;
	}
	return (count);
}
