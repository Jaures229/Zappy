/*
** EPITECH PROJECT, 2024
** command ai
** File description:
** Make command for ai
*/

#include "../include/server.h"

void forward(char *buff, server_t *svr, int i)
{
    char buf[2000] = {0};

    if (svr->cl_fd[1][i] != 0 && strncmp(buff, "Forward", 7) == 0) {
        sprintf(buf, "ok\n");
        dprintf(svr->cl_fd[0][i], "%s", buf);
        move_forward(svr, svr->cl_fd[0][i]);
    }
}

void right(char *buff, server_t *svr, int i)
{
    char buf[2000] = {0};

    if (svr->cl_fd[1][i] != 0 && strncmp(buff, "Right", 5) == 0) {
        sprintf(buf, "ok\n");
        dprintf(svr->cl_fd[0][i], "%s", buf);
        move_right(svr, svr->cl_fd[0][i]);
    }
}

void left(char *buff, server_t *svr, int i)
{
    char buf[2000] = {0};

    if (svr->cl_fd[1][i] != 0 && strncmp(buff, "Left", 4) == 0) {
        sprintf(buf, "ok\n");
        dprintf(svr->cl_fd[0][i], "%s", buf);
        move_left(svr, svr->cl_fd[0][i]);
    }
}

void inventory(char *buff, server_t *svr, int i)
{
    lst_player_t *player = NULL;

    if (svr->cl_fd[1][i] != 0 &&
    strncmp(buff, "Inventory", 9) == 0) {
        player = found_player(svr->team, svr->cl_fd[0][i]);
        if (player != NULL) {
            send_inventory(player, svr->cl_fd[0][i]);
        }
    }
}

void connect_nbr(char **buff, server_t *svr, int len, int i)
{
    if (len == 1 && svr->cl_fd[1][i] != 0 &&
    strcmp(buff[0], "Connect_nbr") == 0) {
        send_nbr_team_unsed(svr->team, svr->cl_fd[0][i]);
    }
}
