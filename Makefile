##
## EPITECH PROJECT, 2023
## B-MUL-100-LYN-1-1-myhunter-florian.reynaud
## File description:
## Makefile
##

SRC	=	src/main.c	\
		src/numbers.c	\
		src/numbers_2.c	\
		src/print_numbers.c

NAME = crocus

LIB_SRC	= 	lib/my/my_count_char_in_str.c	\
			lib/my/my_isneg.c	\
			lib/my/my_nbr_to_str.c	\
			lib/my/my_put_nbr.c	\
			lib/my/my_putchar.c	\
			lib/my/my_putstr.c	\
			lib/my/my_revstr.c	\
			lib/my/my_str_add.c	\
			lib/my/my_str_isnum.c	\
			lib/my/my_str_isupper.c	\
			lib/my/my_strcmp.c	\
			lib/my/my_strcpy.c	\
			lib/my/my_strcpy.c	\
			lib/my/my_strdup.c	\
			lib/my/my_strlen.c	\
			lib/my/my_strncmp.c	\
			lib/my/my_strncpy.c



LIB_OBJ	=	$(LIB_SRC:.c=.o)

LIB_NAME	=	libmy.a

LIB_FLAG	=	-L./ -lmy

all:	make_lib	compile

make_lib:	$(LIB_OBJ)
	ar	rc	$(LIB_NAME)	lib/my/*.o

compile:
	gcc -g3 -o $(NAME) $(SRC) $(LIB_FLAG)

clean:
	rm -f $(LIB_OBJ)

fclean: clean
	rm -f $(LIB_NAME) $(NAME)

re:	fclean	all
