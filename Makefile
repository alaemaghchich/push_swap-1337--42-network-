NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFTPRINTF = libftprintf.a

SRCS =  ./algos/--simple.c \
		./algos/count_disorder.c \
		./operations/push.c \
		./operations/rev_rotate.c \
		./operations/rotate.c \
		./operations/swap.c \
		checkErr.c \
		libft_tools.c \
		push_swap.c \
		stacks_utils.c 


OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFTPRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFTPRINTF) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	@clear

fclean: clean
	rm -f $(NAME)
	@clear

re: fclean all

.PHONY: all clean fclean re