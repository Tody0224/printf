NAME = libftprintf.a

CC = cc

CFLAGS = -Wall -Werror -Wextra

AR = ar rcs

RM = rm -f

SRC = ft_putchar.c ft_putstr.c ft_putnbr_base.c ft_putnbr.c ft_printf.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)
	@echo "Biblioteca $(NAME) criada!"

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)
	@echo "Objetos removidos!"

fclean: clean
	$(RM) $(NAME)
	@echo "Tudo limpo!"

re: fclean all

.PHONY: all clean fclean
