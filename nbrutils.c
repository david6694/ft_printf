#include "ft_printf.h"

int	ft_putnbr_base(unsigned long nb)
{
	int		nbr;
	char	*base;

	nbr = 0;
	base = "0123456789abcdef";
	if (nb == 0)
	{
		ft_putchar('0');
		return (1);
	}
	if (nb >= 16)
		nbr += ft_putnbr_base(nb / 16);
	ft_putchar(base[nb % 16]);
	nbr++;
	return (nbr);
}

int	ft_putnbr_basemaj(unsigned int nb)
{
	int				compteur;
	char			*base;

	compteur = 0;
	base = "0123456789ABCDEF";
	if (nb >= 16)
	{
		compteur += ft_putnbr_basemaj(nb / 16);
	}
	compteur += ft_putchar(base[nb % 16]);
	return (compteur);
}

int	ft_unsigned_putnbr(unsigned long n)
{
	int	nbr;

	nbr = 0;
	if (n >= 10)
	{
		nbr += ft_unsigned_putnbr(n / 10);
	}
	ft_putchar(n % 10 + '0');
	nbr ++;
	return (nbr);
}

int	ft_putnbr(int nb)
{
	int	res;

	res = 0;
	if (nb == -2147483648)
	{
		return (write(1, "-2147483648", 11));
	}
	if (nb < 0)
	{
		nb = -nb;
		write(1, "-", 1);
		res++;
	}
	if (nb >= 10)
	{
		res += ft_putnbr(nb / 10);
	}
	res += ft_putchar(nb % 10 + 48);
	return (res);
}

int	ft_putptr(void *ptr)
{
	unsigned long	addr;

	if (!ptr)
		return (write(1, "(nil)", 5));
	addr = (unsigned long)ptr;
	write(1, "0x", 2);
	return (ft_putnbr_base(addr) + 2);
}
