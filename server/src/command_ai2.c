/*
** EPITECH PROJECT, 2024
** command ai
** File description:
** Make command for ai
*/

#include "../include/server.h"

void fork_player(char **buff, server_t *svr, int len, int i)
{
    char buff1[1000] = {0};

    if (len == 1 && svr->cl_fd[1][i] != 0
        && strncmp(buff[0], "Fork", 4) == 0) {
            sprintf(buff1, "ok\n");
            dprintf(svr->cl_fd[0][i], "%s", buff1);
    }
}

void eject(char **buff, server_t *svr, int len, int i)
{
    char buff1[1000] = {0};

    if (len == 1 && svr->cl_fd[1][i] != 0
        && strncmp(buff[0], "Eject", 5) == 0) {
            sprintf(buff1, "ok\n");
            dprintf(svr->cl_fd[0][i], "%s", buff1);
    }
}

void look(char *buff, server_t *svr, lst_player_t *pl, int i)
{
    char buff1[1000] = {0};

    sprintf(buff1, "[");
    if (svr->cl_fd[1][i] != 0 && strncmp(buff, "Look", 4) == 0) {
        dprintf(svr->cl_fd[0][i], "%s", buff1);
        if (pl->ort == 1)
            nord(svr, pl);
        if (pl->ort == 2)
            sud(svr, pl);
        if (pl->ort == 3)
            est(svr, pl);
        if (pl->ort == 4)
            ouest(svr, pl);
        sprintf(buff1, "]");
        dprintf(svr->cl_fd[0][i], "%s", buff1);
    }
}

int take1(server_t *svr, lst_player_t *pl, char *rsr)
{
    if (strcmp(rsr, "food") == 0) {
        if (svr->world_map.tiles[pl->x][pl->y].food_num > 0) {
            pl->q0 += 1;
            svr->world_map.tiles[pl->x][pl->y].food_num -= 1;
            return (1);
        }
    }
    if (strcmp(rsr, "linemate") == 0) {
        if (svr->world_map.tiles[pl->x][pl->y].linemate_num > 0) {
            pl->q1 += 1;
            svr->world_map.tiles[pl->x][pl->y].linemate_num -= 1;
            return (1);
        }
    }
    if (take2(svr, pl, rsr) == 1)
        return (1);
    return (0);
}

void take(char *buff, server_t *svr, lst_player_t *pl, int i)
{
    char **tab = str_w_array(buff);
    char buff1[1000] = {0};

    if (svr->cl_fd[1][i] != 0 && strcmp(tab[0], "Take") == 0) {
        if (take1(svr, pl, tab[1]) == 0) {
            sprintf(buff1, "ko\n");
            dprintf(svr->cl_fd[0][i], "%s", buff1);
        } else {
            sprintf(buff1, "ok\n");
            dprintf(svr->cl_fd[0][i], "%s", buff1);
        }
    }
    free_db_tab(tab);
}
