/*
** EPITECH PROJECT, 2024
** server.c
** File description:
** server main file
*/

#include "../include/server.h"

void engine(server_t *svr)
{
    start_clock(svr);
    while (svr->loop == 1) {
        check_spawn_ressource(svr);
        check_player_death(svr);
        check_player_cmd(svr);
        check_del_command(svr);
        set_max_fd(svr);
        selec_func(svr);
        check_cl_demand(svr);
    }
}

int main(int ac, char **av)
{
    server_t *svr = initialisation(ac, av);

    print_data(svr);
    set_address(svr);
    bind_and_listen(svr);
    engine(svr);
    destroy_team(svr->team);
    free_resource(svr);
    free(svr);
    return (0);
}
