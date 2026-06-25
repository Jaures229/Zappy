/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** command_gui4
*/

#include "../include/server.h"

void bct_single(char **buff, server_t *svr, int len, int i)
{
    if (len == 3 && svr->cl_fd[1][i] != 0 && strcmp(buff[0], "bct") == 0) {
        send_single_tile(svr->cl_fd[0][i], svr, atoi(buff[1]), atoi(buff[2]));
    }
}

void send_single_tile(int fd, server_t *svr, int x, int y)
{
    char buff[10000] = {0};

    sprintf(buff, "%d %d %d %d %d %d %d %d %d\n",
    svr->world_map.tiles[x][y].x,
    svr->world_map.tiles[x][y].y,
    svr->world_map.tiles[x][y].food_num,
    svr->world_map.tiles[x][y].linemate_num,
    svr->world_map.tiles[x][y].deraumere_num,
    svr->world_map.tiles[x][y].sibur_num,
    svr->world_map.tiles[x][y].mendiane_num,
    svr->world_map.tiles[x][y].phiras_num,
    svr->world_map.tiles[x][y].thystame_num);
    dprintf(fd, "%s", buff);
}
