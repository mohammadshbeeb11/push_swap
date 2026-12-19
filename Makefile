NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBS_DIR = libs
PRINTF_DIR = $(LIBS_DIR)/ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

INCLUDES = -I. -I$(PRINTF_DIR)

SRCS = main.c \
	parse_arguments.c split_arguments.c validate_arguments.c ft_split.c \
	stack_init.c \
	swap.c push.c rotate.c reverse_rotate.c \
	selection_sort.c radix_sort.c sort_three.c disorder.c \
	benchmark.c bench_output.c error_handling.c put.c

OBJS = $(SRCS:.c=.o)
HEADER = push_swap.h

all: $(NAME)

$(NAME): $(PRINTF) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
