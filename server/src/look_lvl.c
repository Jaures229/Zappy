/*
** EPITECH PROJECT, 2024
** other function
** File description:
** make function to help me
*/

#include "../include/server.h"

void look_lvl1(server_t *svr, lst_player_t *pl, int tab[16][2])
{
    char buff1[1000] = {0};

    sprintf(buff1, ",");
    send_tile_info(svr->world_map.tiles[tab[0][0]][tab[0][1]], pl->fd, svr);
    dprintf(pl->fd, "%s", buff1);
    send_tile_info(svr->world_map.tiles[tab[1][0]][tab[1][1]], pl->fd, svr);
    dprintf(pl->fd, "%s", buff1);
    send_tile_info(svr->world_map.tiles[tab[2][0]][tab[2][1]], pl->fd, svr);
    dprintf(pl->fd, "%s", buff1);
    send_tile_info(svr->world_map.tiles[tab[3][0]][tab[3][1]], pl->fd, svr);
}
