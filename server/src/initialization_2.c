/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** initialization_2
*/

#include "../include/server.h"

void server_init_map(server_t *svr)
{
    svr->world_map.tiles = create_tile(svr->x, svr->y);
    compute_ressource_quantity(svr);
    divide_ressource(svr);
    print_tiles(svr->world_map.tiles, svr->x, svr->y);
}

void first_divide(server_t *srv)
{
    for (int i = 0; i < srv->x; i++) {
        for (int j = 0; j < srv->y; j++) {
            srv->world_map.tiles[i][j].food_num += 1;
            srv->world_map.food_num--;
        }
    }
}

int gen_ramdom_x(int max)
{
    int x = 0;

    srand(time(NULL));
    x = 0 + rand() % ((max -1) - 0 + 1);
    return x;
}

int gen_ramdom_y(int max)
{
    int y = 0;

    srand(time(NULL));
    y = 0 + rand() % ((max -1) - 0 + 1);
    return y;
}
