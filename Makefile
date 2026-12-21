NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c parse_arguments.c split_arguments.c validate_arguments.c number_utils.c \
	ft_split.c stack_init.c swap.c push.c rotate.c reverse_rotate.c \
	selection_sort.c medium_sort.c radix_sort.c sort_three.c disorder.c \
	assign_indices.c strategy.c benchmark.c bench_output.c error_handling.c put.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
