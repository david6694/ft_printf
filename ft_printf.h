#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stddef.h>
# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_parse_printf(char c, va_list arg);
int		ft_putnbr_base(unsigned long nb);
int		ft_putnbr_basemaj(unsigned int nb);
int		ft_unsigned_putnbr(unsigned long n);
int		ft_putnbr(int nb);
int		ft_putptr(void *ptr);
int		ft_putstr(char *s);
int		ft_putchar(char c);

#endif
