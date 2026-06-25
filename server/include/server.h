/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server
*/

#ifndef SERVER
    #define SERVER
    #define INITIAL_LIFE_UNITS 10
    #define FOOD_UNIT_PER_LIFE_TIME 126
    #define RESOURCE_SPAWN_INTERVAL 20
    #include <stdio.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <string.h>
    #include <stdbool.h>
    #include <sys/socket.h>
    #include "list.h"
    #include "printing.h"
    #include <arpa/inet.h>
    #include <sys/time.h>
    #include <dirent.h>
    #include <dirent.h>
    #include <iconv.h>
    #include "map.h"
    #include "time.h"

typedef struct cmd_time_t {
    char *name;
    int time;
    int indice;
    int status;
} cmd_time_t;

typedef struct server {
    int port;
    int x;
    int y;
    lst_team_t *team;
    int client_nb;
    int freq;
    int nbr_team;
    int fd_svr;
    struct sockaddr_in svr_address;
    int max_cl;
    int max_sd;
    int **cl_fd;
    fd_set fds;
    int loop;
    map_t world_map;
    int fd_gui;
    cmd_time_t *tab_cmd;
    clock_t start;
    clock_t current_time;
    int is_ok;
    double time_elapsed;
    struct timeval tv;
} server_t;

void argument_number(int ac);
void check_flag(char **av);
void get_port(server_t *svr, char **av);
bool check_number(char *size);
void get_width(server_t *svr, char **av);
void get_height(server_t *svr, char **av);
void get_client_nb(server_t *svr, char **av, int ac);
void get_freq(server_t *svr, char **av, int ac);
void get_team(server_t *svr, char **av, int ac);
server_t *initialisation(int ac, char **av);
void print_data(server_t *svr);
int *clear_tab(int *tab, int size);
void free_resource(server_t *svr);
void selec_func(server_t *svr);
int check_nb_cl(server_t *svr, int new_cl);
void set_max_fd(server_t *svr);
void bind_and_listen(server_t *svr);
void set_address(server_t *svr);
void check_cl_demand(server_t *svr);
int len_cmd(char *str);
char **str_w_array(char *str);
void request_treatment(char *buff, server_t *svr, int indice);
void free_db_tab(char **tab);
void authentification1(server_t *svr, int in);
void quit_server(server_t *svr);
bool check_team(char *name, server_t *svr, int i);
void authentification2(char **buff, server_t *svr, int len, int i);
char *convert_utf8_to_iso8859_1(char *input);
void server_init_map(server_t *svr);
void authentification3(char **buff, server_t *svr, int len, int i);
void msz(char **buff, server_t *svr, int len, int i);
void send_tiles(int fd, server_t *svr);
void bct(char **buff, server_t *svr, int len, int i);
void bct_single(char **buff, server_t *svr, int len, int i);
void send_team(server_t *svr, int fd);
void send_single_tile(int fd, server_t *svr, int x, int y);
void tna(char **buff, server_t *svr, int len, int i);
void pnw(lst_player_t *player, int fd, char *team);
lst_player_t *find_player(lst_player_t *players, int nb);
lst_player_t *found_player(lst_team_t *team, int nb);
void ppo(char **buff, server_t *svr, int len, int i);
void plv(char **buff, server_t *svr, int len, int i);
void pin(char **buff, server_t *svr, int len, int i);
void pex(lst_player_t *player, int fd);
void forward(char *buff, server_t *svr, int i);
void right(char *buff, server_t *svr, int i);
void left(char *buff, server_t *svr, int i);
void send_inventory(lst_player_t *player, int fd);
void inventory(char *buff, server_t *svr, int i);
void send_nbr_team_unsed(lst_team_t *team, int fd);
void fork_player(char **buff, server_t *svr, int len, int i);
void eject(char **buff, server_t *svr, int len, int i);
void check_cmd_exit(char *buff, server_t *svr, int fd, int indice);
void init_tab_cmd(server_t *svr);
void execute1(server_t *svr, int indice);
void send_team_cut(char *all, lst_team_t *tmp1, server_t *svr);
void send_tile_info(tiles_t tiles, int fd, server_t *svr);
void look(char *buff, server_t *svr, lst_player_t *player, int i);
void nord(server_t *svr, lst_player_t *pl);
void sud(server_t *svr, lst_player_t *pl);
void est(server_t *svr, lst_player_t *pl);
void ouest(server_t *svr, lst_player_t *pl);
void look_lvl1(server_t *svr, lst_player_t *pl, int tab[16][2]);
bool check_tiles_pl(server_t *svr, int x, int y);
int take2(server_t *svr, lst_player_t *pl, char *rsr);
void take(char *buff, server_t *svr, lst_player_t *pl, int i);
int check_team_name1(server_t *svr, char *name);

// Ressource and authentification
void compute_ressource_quantity(server_t *srv);
void divide_ressource(server_t *srv);
void divide_linemate(server_t *srv);
void divide_deraumere(server_t *srv);
void divide_sibur(server_t *srv);
void divide_phiras(server_t *srv);
void divide_mendiane(server_t *srv);
void divide_thystame(server_t *srv);
void first_divide(server_t *svr);
// Time management
void start_clock(server_t *svr);
void end_clock(server_t *svr);
float get_current_time(server_t *svr);
void check_time_event(server_t *svr);
void respawn_resources(server_t *srv);
void check_player_death(server_t *svr);
void check_player_death_tmp(server_t *svr, lst_team_t *team);
void check_spawn_ressource(server_t *svr);
int get_command_time(char *cmd, server_t *svr);
void check_del_command_temp(server_t *svr, lst_player_t *p_temp);
void check_del_command(server_t *svr);
void check_del_player_command(server_t *svr, lst_player_t *p_temp);

// Movement of player in the server
void check_player_cmd(server_t *svr);
void move_forward(server_t *svr, int fd);
lst_player_t *update_position(lst_player_t *player, server_t *svr);
bool search_temp(lst_player_t *player, int fd, server_t *srv);
lst_team_t *search_team_forward(lst_team_t *team, int fd, server_t *srv);
void move_left(server_t *svr, int fd);
lst_player_t *update_left_position(lst_player_t *player, server_t *svr);
bool search_temp_left(lst_player_t *player, int fd, server_t *srv);
lst_team_t *search_team_left(lst_team_t *team, int fd, server_t *srv);
void move_right(server_t *svr, int fd);
lst_player_t *update_right_position(lst_player_t *player, server_t *svr);
bool search_temp_right(lst_player_t *player, int fd, server_t *srv);
lst_team_t *search_team_right(lst_team_t *team, int fd, server_t *srv);

int get_command_time(char *cmd, server_t *svr);
void check_teams(server_t *svr);
void check_players(server_t *svr, lst_player_t *p_temp);
void check_commands_ai(server_t *svr, lst_player_t *p_temp);
void check_player_cmd(server_t *svr);

void divide_ressource_cut(server_t *srv);
void divide_cut_two(server_t *srv);
#endif // !SERVER
