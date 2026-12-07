#include "main.h"

/**
 * get_handler - finds the function for a conversion specifier
 * @c: the specifier character
 *
 * Return: pointer to the handler, or NULL if unsupported
 */
static int (*get_handler(char c))(va_list)
{
	specifier_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};
	int i;

	for (i = 0; specs[i].c != '\0'; i++)
	{
		if (specs[i].c == c)
			return (specs[i].f);
	}
	return (NULL);
}

/**
 * _printf - produces output according to a format
 * @format: character string containing zero or more directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int (*f)(va_list);
	int i, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
		{
			count += _putchar(format[i]);
			continue;
		}
		if (format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}
		i++;
		f = get_handler(format[i]);
		if (f != NULL)
			count += f(args);
		else
		{
			count += _putchar('%');
			count += _putchar(format[i]);
		}
	}
	va_end(args);
	return (count);
}
