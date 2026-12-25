NAME = push_swap
COMPILER = cc
FLAGS = -Wextra -Wall -Werror
REMOVE = rm -f
SOURCES = src/operations/push.c \
	src/operations/swap.c \
	src/operations/do_op.c \
	src/stack/stack.c \
	src/stack/index.c \
	src/algorithms/small.c \
	src/algorithms/simple.c
OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	$(COMPILER) $(FLAGS) $(OBJECTS) -o $(NAME)

%.o:%.c
	$(COMPILER) $(FLAGS) -c $< -o $@

clean:
	$(REMOVE) $(OBJECTS)
fclean: clean
	$(REMOVE) $(NAME)
re: fclean all

.PHONY: all clean fclean re

