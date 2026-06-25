/*
** EPITECH PROJECT, 2024
** list.h
** File description:
** make header for all list chained
*/

#ifndef LIST
    #define LIST
    #include <stdio.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <string.h>
    #include <stdbool.h>
    #include <time.h>


typedef struct cmd_t {
    char *name;
    clock_t start;
    int exec_time;
    int fd;
    int is_done;
    struct cmd_t *next;
} cmd_t;

typedef struct lst_player_t {
    int fd;
    int x;
    int y;
    int q0;
    int q1;
    int q2;
    int q3;
    int q4;
    int q5;
    int q6;
    int lvl;
    int ort;
    int nb;
    cmd_t *cmd;
    clock_t last_update;
    int life_time;
    int time_cmd;
    struct lst_player_t *prev;
    struct lst_player_t *next;
} lst_player_t;

typedef struct lst_team_t {
    char *name;
    int nb_player;
    lst_player_t *players;
    struct lst_team_t *prev;
    struct lst_team_t *next;
} lst_team_t;

lst_team_t *add_back(lst_team_t *team, char *name, int num);
lst_team_t *end_elem(lst_team_t *team);
void destroy_team(lst_team_t *team);
void print_player(lst_player_t *player);

lst_player_t *player_add_back(lst_player_t *player, int fd, int nb, int p[2]);
void delete_player(lst_player_t *player);
lst_player_t *end_player(lst_player_t *player);
lst_player_t *set_elem(lst_player_t *elem);
int generate_orientation(void);
cmd_t *add_back_cmd(cmd_t *command, char *name, int time, int fd);
cmd_t *end_cmd(cmd_t *command);
void destroy_cmd(cmd_t *command);
cmd_t *delete_head(cmd_t *cmd);

int gen_ramdom_x(int max);
int gen_ramdom_y(int max);
#endif
