#include "ft_printf.h"

int	ft_parse_printf(char c, va_list arg)
{
	int		count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(arg, int));
	else if (c == 's')
		count += ft_putstr(va_arg(arg, char *));
	else if (c == 'p')
		count += ft_putptr(va_arg(arg, void *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(arg, int));
	else if (c == 'u')
		count += ft_unsigned_putnbr(va_arg(arg, unsigned int));
	else if (c == 'x')
		count += ft_putnbr_base(va_arg(arg, unsigned int));
	else if (c == 'X')
		count += ft_putnbr_basemaj(va_arg(arg, int));
	else if (c == '%')
		return (write (1, "%", 1));
	else
		return (ft_putchar(c));
	return (count);
}
