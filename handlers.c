#include "main.h"

/**
 * _putchar - writes a single character to stdout
 * @c: the character to write
 *
 * Return: 1 on success, -1 on error
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_char - prints a character from va_list
 * @args: pointer to variadic argument list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_char(va_list *args)
{
	char c = (char)va_arg(*args, int);

	return (_putchar(c));
}

/**
 * print_string - prints a string from va_list
 * @args: pointer to variadic argument list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_string(va_list *args)
{
	char *str = va_arg(*args, char *);
	int count = 0;

	if (!str)
		str = "(null)";

	while (str[count])
	{
		if (_putchar(str[count]) == -1)
			return (-1);
		count++;
	}

	return (count);
}

/**
 * print_percent - prints a literal percent sign
 * @args: pointer to variadic argument list (unused)
 *
 * Return: number of characters printed, or -1 on error
 */
int print_percent(va_list *args)
{
	(void)args;
	return (_putchar('%'));
}

/**
 * print_int - prints a signed base-10 integer (%d, %i)
 * @args: pointer to variadic argument list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_int(va_list *args)
{
	int n = va_arg(*args, int);
	unsigned int num;
	char buf[12];
	int i = 0, count = 0;

	if (n < 0)
	{
		if (_putchar('-') == -1)
			return (-1);
		count++;
		num = (unsigned int)(-(n + 1)) + 1U;
	}
	else
		num = (unsigned int)n;

	if (num == 0)
		return (_putchar('0'));

	while (num > 0)
	{
		buf[i++] = (char)('0' + (num % 10));
		num /= 10;
	}

	while (i > 0)
	{
		if (_putchar(buf[--i]) == -1)
			return (-1);
		count++;
	}

	return (count);
}
