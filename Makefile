
NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

AR = ar rcs
RM = rm -f

SRC = format_specifiers.c \
      ft_putchar.c \
      ft_puthex.c \
	  ft_puthex_ptr.c \
	  ft_puthex_char.c \
	  ft_puthex.c \
      ft_putint.c \
	  ft_putuint.c \
      ft_putstr.c \
      printf.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
