#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (write(1, "(NULL)", 6));
	while (*s)
	{
		write(1, s, 1);
		s++;
		i++;
	}
	return (i);
}
