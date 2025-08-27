NAME = libft.a

SRCFILES=  ft_putchar.c ft_putstr.c ft_strcmp.c ft_strlen.c ft_swap.c

SDIR = srcs/

HDIR = includes/

CC = gcc

AR = ar rcs

CFLAGS = -Wall -Wextra -Werror

SRCS = $(addprefix $(SDIR), $(SRCFILES))

OBJS = $(SRCS:.c=.o)

.c.o:
	$(CC) $(CFLAGS) -c -I $(HDIR) $< -o $(<:.c=.o)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

all: $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re