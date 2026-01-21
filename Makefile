
NAME = libftprintf.a


LIBFT = libft/libft.a


SRC = src/ft_printf.c src/ft_print_char.c src/ft_print_string.c src/ft_print_pointer.c src/ft_print_decimal.c src/ft_print_integer.c src/ft_print_unsigned.c src/ft_print_hexa.c src/ft_print_heXa.c src/ft_print_percent.c

OBJS = $(SRC:.c=.o)


CC = gcc
CFLAGS = -Wall -Wextra -Werror -I includes


all: $(NAME)


$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS) $(LIBFT)



clean:
	rm -f $(OBJS)



fclean: clean
	rm -f $(NAME)



re: fclean all
