NAME = rush-02
CC = gcc
CFLAGS = -Wall -Wextra -Werror -I includes
SRC = src/main.c src/helpers.c src/dict.c src/dict_parse.c src/dict_ops.c src/number_print.c src/number_helper.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
