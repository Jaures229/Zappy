/*
** EPITECH PROJECT, 2024
** command
** File description:
** Make function for command execution
*/

#include "../include/server.h"

void authentification1(server_t *svr, int in)
{
    char buff[1024] = {0};

    if (svr->cl_fd[1][in] == 0 && svr->cl_fd[0][in] != 0) {
        sprintf(buff, "WELCOME\n");
        dprintf(svr->cl_fd[0][in], "%s", buff);
        svr->cl_fd[1][in] = 1;
    }
}

void quit_server(server_t *svr)
{
    char buf[5];

    sprintf(buf, "okl\n");
    write(1, buf, sizeof(buf));
}

void authentification2(char **buff, server_t *svr, int len, int i)
{
    char buf[1024] = {0};
    char buff2[1024] = {0};

    if (len == 1 && svr->cl_fd[1][i] != 0 &&
        check_team(buff[0], svr, i) == true) {
            svr->team->nb_player -= 1;
            sprintf(buf, "%d\n", svr->team->nb_player);
            sprintf(buff2, "%d\t%d\n", svr->x, svr->y);
            dprintf(svr->cl_fd[0][i], "%s", buf);
            dprintf(svr->cl_fd[0][i], "%s", buff2);
    }
}

void authentification3(char **buff, server_t *svr, int len, int i)
{
    char buf[1024] = {0};

    if (len == 1 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "GRAPHIC") == 0) {
        sprintf(buf, "%s", "Loading...\n");
        dprintf(svr->cl_fd[0][i], "%s", buf);
        svr->fd_gui = svr->cl_fd[0][i];
    }
    if (len == 1 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "QUIT") == 0) {
        close(svr->cl_fd[0][i]);
        svr->cl_fd[0][i] = 0;
        svr->cl_fd[1][i] = 0;
    }
}

bool check_team(char *name, server_t *svr, int i)
{
    lst_team_t *tmp = svr->team;
    int p[2];

    p[0] = svr->x;
    p[1] = svr->y;
    while (tmp) {
        if (strcmp(tmp->name, name) == 0) {
            tmp->players = player_add_back(tmp->players,
        svr->cl_fd[0][i], svr->cl_fd[0][i], p);
        pnw(tmp->players, svr->fd_gui, tmp->name);
            return (true);
        }
        tmp = tmp->next;
    }
    return (false);
}
