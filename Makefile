NAME = push_swap.a
COMPILER = cc
FLAGS = -Wextra -Wall -Werror
ARCHIVE = ar -rcs
REMOVE = rm -f
SOURCES = src/operations/push.c src/operations/swap.c src/operations/do_op.c\
	src/stack/stack.c src/stack/index.c
OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	$(ARCHIVE) $(NAME) $(OBJECTS)

%.o:%.c
	$(COMPILER) $(FLAGS) -c $< -o $@

clean:
	$(REMOVE) $(OBJECTS)
fclean: clean
	$(REMOVE) $(NAME)
re: fclean all

.PHONY: all clean fclean re

