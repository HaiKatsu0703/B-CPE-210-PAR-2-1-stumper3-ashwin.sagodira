##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## unit_test lib
##

SRC     =	src/my_lib.c	\
		src/print_number_zero_to_four.c \
		src/print_number_four_to_nine.c	\
		src/error_handling.c

SRC_2	=	unit_tests/test_lib.c \
		src/my_lib.c

OBJ	=	$(SRC:.c=.o)

INCLUDE	=	include/

NAME	=	crocus

TEST_NAME	=	unitest

all:	$(NAME)

$(NAME):
		gcc -o $(NAME) -I $(INCLUDE) $(SRC) src/main.c

.PHONY: clean fclean re

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	rm -f $(TEST_NAME)
	rm -f $(OBJ)
	rm -f test
	rm -f *~
	rm -f *#
	rm -f *.gcno
	rm -f *.gcda

unitest	:
		gcc -o $(TEST_NAME) $(SRC_2) --coverage -lcriterion -I./include -L./

tests_run: fclean unitest
		./unitest
	gcovr --exclude tests/ --branches
	gcovr --exclude tests/

re:     fclean all
