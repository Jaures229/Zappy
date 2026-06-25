/*
** EPITECH PROJECT, 2024
** command ai
** File description:
** Make command for ai
*/

#include "../include/server.h"

void send_inventory(lst_player_t *player, int fd)
{
    char buff[1000] = {0};
    char buff1[1000] = {0};
    char buf2[1000] = {0};
    char buf3[1000] = {0};
    char buf4[1000] = {0};
    char buf5[1000] = {0};
    char buf6[1000] = {0};

    sprintf(buff, "[food(s) %d, ", player->q0);
    sprintf(buff1, "linemate %d, ", player->q1);
    sprintf(buf2, "deraumere %d, ", player->q2);
    sprintf(buf3, "sibur %d, ", player->q3);
    sprintf(buf4, "mediane %d, ", player->q4);
    sprintf(buf5, "phiras %d, ", player->q5);
    sprintf(buf6, "thystame %d]\n", player->q6);
    dprintf(fd, "%s%s%s%s%s%s%s", buff, buff1, buf2, buf3, buf4, buf5, buf6);
}

void send_nbr_team_unsed(lst_team_t *team, int fd)
{
    char buff[2000] = {0};
    lst_team_t *tmp = team;

    while (tmp) {
        if (tmp->nb_player == 0) {
            sprintf(buff, "%d\n", tmp->nb_player);
            dprintf(fd, "%s", buff);
            break;
        }
        tmp = tmp->next;
    }
}
