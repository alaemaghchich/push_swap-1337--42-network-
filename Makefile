NAME := push_swap

CC := cc
CFLAGS := -Wall -Wextra -Werror
CPPFLAGS := -I.

SRCS := src/main.c \
	src/algorithms/bubble_sort.c \
	src/algorithms/chunk_recovery.c \
	src/algorithms/chunk_sort.c \
	src/algorithms/radix_sort.c \
	src/algorithms/indexing.c \
	src/operations/push.c \
	src/operations/reverse_rotate.c \
	src/operations/rotate.c \
	src/operations/swap.c \
	src/parsing/check_duplicate.c \
	src/parsing/parse_input.c \
	src/parsing/parse_number.c \
	src/parsing/parse_strategy.c \
	src/stack/stack_add_back.c \
	src/stack/stack_add_front.c \
	src/stack/stack_free.c \
	src/stack/stack_init.c \
	src/stack/stack_is_empty.c \
	src/stack/stack_new_node.c \
	src/stack/stack_utils.c

OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
