NAME = push_swap

SRCS = stack_operations.c \
      stack_utils\

OBJS = $(SRCS:.c=.o)

AR = ar rcs

CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
  $(AR) $(NAME) $(OBJS)

%.o: %.c
  cc $(CFLAGS) -c $< -o $@

clean:
  rm -f $(OBJS)

fclean: clean
  rm -f $(NAME)

re: fclean all

.PHONY all clean fclean re
