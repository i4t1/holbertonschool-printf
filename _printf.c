#include "main.h"

/**
 * handle_specifier - dispatches a format specifier character
 * @spec: the conversion specifier character
 * @args: pointer to variadic argument list
 *
 * Return: number of characters printed, or -1 on error
 */
static int handle_specifier(char spec, va_list *args)
{
	if (spec == 'c')
		return (print_char(args));
	if (spec == 's')
		return (print_string(args));
	if (spec == '%')
		return (print_percent(args));
	if (spec == 'd' || spec == 'i')
		return (print_int(args));

	if (_putchar('%') == -1 || _putchar(spec) == -1)
		return (-1);
	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: format string containing directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0, written;

	if (!format)
		return (-1);

	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
			{
				va_end(args);
				return (-1);
			}
			written = handle_specifier(format[i], &args);
		}
		else
			written = _putchar(format[i]);

		if (written == -1)
		{
			va_end(args);
			return (-1);
		}
		count += written;
		i++;
	}
	va_end(args);
	return (count);
}
