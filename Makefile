NAME = libftprintf.a
CC = cc
CCFLAGS = -Wall -Werror -Wextra
AR = ar rcs
RM = rm -f

SOURCE = ft_printf.c  ft_putchar.c ft_putnum.c ft_putnum_hex.c \
ft_putnum_un.c ft_putptr.c ft_putstr.c

OBJS = $(SOURCE:.c=.o)


$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) $(CCFLAGS) -c $< -o $@

all: $(NAME)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re:
	fclean all

.PHONY: all clean fclean re