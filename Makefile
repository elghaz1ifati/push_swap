NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror -Wno-unused-function -Iincludes

SRC		= src/main.c \
		  src/bench.c \
		  src/parsing/init_stack.c \
		  src/parsing/parse_args.c \
		  src/parsing/atoi_safe.c \
		  src/stack/stack.c \
		  src/operations/swap.c \
		  src/operations/push.c \
		  src/operations/rotate.c \
		  src/operations/reverse_rotate.c \
		  src/utils/utils.c \
		  src/utils/disorder.c \
		  src/algorithms/simple.c \
		  src/algorithms/medium.c \
		  src/algorithms/complex.c \
		  src/algorithms/adaptive.c

OBJ		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c includes/push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
