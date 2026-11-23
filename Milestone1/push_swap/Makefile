NAME = main
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = create_node.c \
	create_stack.c \
	normal_stack.c \
	print_utils.c \
	main.c


all : $(NAME)

$(NAME): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re