NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFTPRINTF = libftprintf.a

SRCS =	push_swap.c \
		algos/--complex.c \
		algos/--medium.c \
		algos/--simple.c \
		algos/check_algo.c \
		algos/count_disorder.c \
		libft_tools/myAtoi.c \
		libft_tools/split_arg.c \
		libft_tools/strcmp.c \
		operations/push.c \
		operations/rev_rotate.c \
		operations/rotate.c \
		operations/swap.c \
		parsing/check_duplacate.c \
		parsing/is_arg_valid.c \
		parsing/parse_arguments.c \
		stack/free_stack.c \
		stack/init.c \
		stack/stacks_utils.c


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