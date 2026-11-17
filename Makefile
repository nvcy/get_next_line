
NAME = get_next_line.a

CC = cc
FLAGS = -Wall -Wextra -Werror

MANDATORY = get_next_line.c get_next_line_utils.c
BONUS = get_next_line_bonus.c get_next_line_utils_bonus.c

MANDATORYOBJ = $(MANDATORY:.c=.o)
BONUS_OBJ = $(BONUS:.c=.o)

OBJ = $(MANDATORYOBJ) $(BONUS_OBJ)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
