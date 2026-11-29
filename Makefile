NAME = libftprintf.a

SRC =	ft_parser.c \
		ft_printf.c \
		nbrutils.c \
		strutils.c

RM = rm -f

CC = cc

CFLAGS = -Wall -Wextra -Werror

OFILES = $(SRC:.c=.o)

all: $(NAME)

.c.o:
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OFILES)
	ar -rcs $(NAME) $(OFILES)

clean:
	$(RM) $(OFILES)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re