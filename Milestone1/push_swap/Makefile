NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
	\
	operation/push_operation.c \
	operation/reverse_rotate_operation.c \
	operation/rotate_operation.c \
	operation/swap_operation.c \
	\
	parser/parse_flag.c \
	parser/parse_numbers.c \
	parser/parser.c \
	\
	sort/adaptive.c \
	sort/chunk_based_sort.c \
	sort/compute_disorder.c \
	sort/radix_sort.c \
	sort/selection_sort.c \
	\
	stack/create_node.c \
	stack/create_stack.c \
	stack/simple_stack.c \
	\
	utils/count_operation.c \
	utils/ft_atoi.c \
	utils/ft_split.c \
	utils/ft_strcmp.c \
	utils/print_bench.c \
	utils/print_double.c \
	utils/print_int.c \
	utils/print_stack_ab.c \
	utils/print_string.c

OBJS    = $(SRCS:.c=.o)

all : $(NAME)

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