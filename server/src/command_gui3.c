/*
** EPITECH PROJECT, 2024
** command gui
** File description:
** Make command for gui
*/

#include "../include/server.h"

void plv(char **buff, server_t *svr, int len, int i)
{
    char buf[2000] = {0};
    lst_player_t *player = NULL;

    if (len == 2 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "plv") == 0) {
        player = found_player(svr->team, atoi(buff[1]));
        if (player != NULL) {
            sprintf(buf, "plv %d %d\n", player->nb,
            player->lvl);
            dprintf(svr->cl_fd[0][i], "%s", buf);
        }
    }
}

void pin(char **buff, server_t *svr, int len, int i)
{
    char buf[2000] = {0};
    lst_player_t *player = NULL;
    int f = svr->cl_fd[0][i];

    if (len == 2 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "pin") == 0) {
        player = found_player(svr->team, atoi(buff[1]));
        if (player != NULL) {
            sprintf(buf, "pin %d %d %d %d %d %d %d %d %d %d\n", player->nb,
            player->x, player->y, player->q0, player->q1, player->q2,
            player->q3, player->q4, player->q5, player->q6);
            dprintf(f, "%s", buf);
        }
    }
}

void pex(lst_player_t *player, int fd)
{
    char buff[2000] = {0};

    sprintf(buff, "pex %d\n", player->nb);
    dprintf(fd, "%s", buff);
}
