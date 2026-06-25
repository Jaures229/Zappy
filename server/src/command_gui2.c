/*
** EPITECH PROJECT, 2024
** command gui
** File description:
** Make command for gui
*/

#include "../include/server.h"

void msz(char **buff, server_t *svr, int len, int i)
{
    char buf[1024] = {0};

    if (len == 1 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "msz") == 0) {
        sprintf(buf, "msz %d %d\n", svr->x, svr->y);
        dprintf(svr->cl_fd[0][i], "%s", buf);
    }
}

void bct(char **buff, server_t *svr, int len, int i)
{
    if (len == 1 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "mct") == 0) {
        send_tiles(svr->cl_fd[0][i], svr);
    }
}

void tna(char **buff, server_t *svr, int len, int i)
{
    if (len == 1 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "tna") == 0) {
        send_team(svr, svr->cl_fd[0][i]);
    }
}

void pnw(lst_player_t *player, int fd, char *team)
{
    char buf[1024] = {0};
    lst_player_t *tmp = end_player(player);

    sprintf(buf, "pnw %d %d %d %d %d %s\n", tmp->nb, tmp->x, tmp->y, tmp->ort,
    tmp->lvl, team);
    dprintf(fd, "%s", buf);
}

void ppo(char **buff, server_t *svr, int len, int i)
{
    char buf[1024] = {0};
    lst_player_t *player = NULL;

    if (len == 2 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "ppo") == 0) {
        player = found_player(svr->team, atoi(buff[1]));
        if (player != NULL) {
            sprintf(buf, "ppo %d %d %d %d\n", player->nb,
            player->x, player->y, player->ort);
            dprintf(svr->cl_fd[0][i], "%s", buf);
        }
    }
}
