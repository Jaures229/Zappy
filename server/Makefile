##
## EPITECH PROJECT, 2024
## Makefile
## File description:
## Makefile for server part in C
##

SRC	=	src/server.c	\
		src/initialization.c	\
		src/initialization_1.c	\
		src/list.c	\
		src/color.c	\
		src/other_function.c	\
		src/other_function1.c	\
		src/setting_server.c	\
		src/setting_server2.c	\
		src/command1.c	\
		src/player_list.c	\
		src/error_management.c	\
		src/server_compute.c	\
		src/initialization_2.c	\
		src/server_map.c	\
		src/command_gui2.c	\
		src/command_gui3.c	\
		src/function_command1.c	\
		src/server_time.c	\
		src/command_ai1.c	\
		src/function_cmd_ai1.c	\
		src/command_ai2.c	\
		src/cmd_list.c	\
		src/client_queu.c	\
		src/command_gui4.c	\
		src/server_move_left.c	\
		src/server_move_forward.c	\
		src/server_move_right.c	\
		src/look_lvl.c	\
		src/look_ori.c	\
		src/server_ressources.c	\
		src/server_player_cmd.c	\
		src/server_player_cmd2.c	\
		src/command_ai.c	\
		src/server_compute_three.c	\
		src/server_compute_two.c

OBJ	=	${SRC}

NAME	=	zappy_server

all:	${NAME}

${NAME}:
	gcc -o ${NAME} -Wall ${SRC} -g3

clean:
	rm -f *~
	rm -f ${NAME}

fclean: clean

re: fclean all
