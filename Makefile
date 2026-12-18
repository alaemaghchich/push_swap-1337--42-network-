NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS =	push_swap.c \
		algos/--adaptive.c \
		algos/--complex.c \
		algos/--medium.c \
		algos/--simple.c \
		algos/--bench.c \
		algos/check_algo.c \
		algos/count_disorder.c \
		algos/index.c \
		libft_tools/myAtoi.c \
		libft_tools/split_arg.c \
		libft_tools/strcmp.c \
		libft_tools/ft_putstr.c \
		libft_tools/ft_putnb.c \
		operations/push.c \
		operations/operations_init.c \
		operations/rev_rotate.c \
		operations/rotate.c \
		operations/swap.c \
		parsing/check_duplacate.c \
		parsing/parse_arguments.c \
		stack/free_stack.c \
		stack/init.c \
		stack/stacks_utils.c


OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
