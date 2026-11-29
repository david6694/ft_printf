#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list		arg;
	int			count;
	int			i;

	i = 0;
	va_start(arg, format);
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			count += ft_parse_printf(format[i], arg);
		}
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end (arg);
	return (count);
}

/* int main ()
{
#include "ft_printf.h"

    printf("Testing printf with different formats:\n");
    printf("%%c: %c\n", 'A');
    printf("%%s: %s\n", "Hello, world!");
    printf("%%p: %p\n", (void *)0x12345678);
    printf("%%d: %d\n", 12345);
    printf("%%i: %i\n", -54321);
    printf("%%u: %u\n", 12345);
    printf("%%x: %x\n", 255);
    printf("%%X: %X\n", 255);
    printf("\nTesting ft_printf with different formats:\n");
    ft_printf("%%c: %c\n", 'A');
    ft_printf("%%s: %s\n", "Hello, world!");
    ft_printf("%%p: %p\n", (void *)0x12345678);
    ft_printf("%%d: %d\n", 12345);
    ft_printf("%%i: %i\n", -54321);
    ft_printf("%%u: %u\n", 12345);
    ft_printf("%%x: %x\n", 255);
    ft_printf("%%X: %X\n", 255);
    return (0);
}
 */