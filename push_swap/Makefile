NAME = push_swap

SOURCES_DIR = sources
SOURCES = $(shell find $(SOURCES_DIR) -name '*.c')
OBJECTS = $(SOURCES:.c=.o)
DEPS = $(OBJECTS:.o=.d)
CC = cc
CFLAGS = -Wall -Wextra -Werror -g
DFLAGS = -MMD -MP

all: $(NAME)
	chmod +x $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(DFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(DEPS)

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all bonus clean fclean re
