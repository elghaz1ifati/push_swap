NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror -Iincludes

SRC		= src/main.c \
		  src/bench.c \
	  src/bench_report.c \
		  src/stack/stack.c \
		  src/parsing/init_stack.c \
		  src/parsing/parse_args.c \
		  src/parsing/parse_arg.c \
		  src/parsing/atoi_safe.c \
		  src/operations/swap.c \
		  src/operations/push.c \
		  src/operations/rotate.c \
		  src/operations/reverse_rotate.c \
		  src/utils/utils.c \
		  src/utils/disorder.c \
		  src/algorithms/simple.c \
		  src/algorithms/medium.c \
		  src/algorithms/medium_helpers.c \
		  src/algorithms/complex.c \
		  src/algorithms/adaptive.c

OBJ		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c includes/push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

src/algorithms/medium.o src/algorithms/medium_helpers.o: src/algorithms/medium_helpers.h

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	rm -f checker

re: fclean all

bonus: checker

checker: $(OBJ) bonus/checker_bonus.c bonus/checker_ops.c bonus/checker_bonus.h
	$(CC) $(CFLAGS) $(filter-out src/main.o,$(OBJ)) bonus/checker_bonus.c bonus/checker_ops.c -o checker

.PHONY: all clean fclean re bonus
