##
## EPITECH PROJECT, 2024
## Makefile
## File description:
## Makefile for te project
##

NAME	=	zappy

all:	${NAME}

${NAME}:
	make -C server -s
	make -C gui	-s
	make -C ai -s

zappy_server:
	make -C server -s

zappy_gui:
	make -C gui -s

zappy_ai:
	make -C gui -s

clean:
	rm -f *~
	rm -f server/src/*~
	rm -f server/include/*~
	rm -f gui/include/*~
	rm -f gui/src/*~
	rm -f ai/include/*~
	rm -f ai/src/*~
	make fclean -C gui -s
	make fclean -C ai -s
	make fclean -C server -s

fclean: clean

re: fclean all
