##
## EPITECH PROJECT, 2024
## Makefile
## File description:
## Makefile for GUI in c++
##

SRC	=	src/gui.cpp	\
		src/main.cpp	\
		src/utils.cpp	\
		src/gui_parse.cpp	\
		src/gui_update.cpp	\
		src/gui_egg.cpp	\
		src/gui_player.cpp	\
		src/gui_team.cpp	\
		src/gui_phase1.cpp	\
		src/gui_phase2.cpp	\
		src/gui_phase3.cpp	\
		src/gui_phase4.cpp	\
		src/protocol.cpp	\
		../client/src/client.cpp

OBJ	=	${SRC}

NAME	=	zappy_gui

all:	${NAME}

SFML = -lsfml-graphics -lsfml-window -lsfml-system -lsfml-network

${NAME}:
	g++ -o ${NAME} -std=c++20 ${SRC} -O1 -O2 -O3 -g3 $(SFML)

clean:
	rm -f *~
	rm -f ${NAME}

fclean: clean

re: fclean all
