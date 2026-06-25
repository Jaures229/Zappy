/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_compute_two
*/

#include "../include/server.h"

void divide_phiras(server_t *srv)
{
    int randx;
    int randy;
    int tmp_phiras = srv->world_map.phiras_num;

    while (tmp_phiras != 0) {
        randx = 0 + rand() % ((srv->x -1) - 0 + 1);
        randy = 0 + rand() % ((srv->y -1) - 0 + 1);
        srv->world_map.tiles[randx][randy].phiras_num += 1;
        tmp_phiras--;
        srv->world_map.phiras_num--;
    }
}

void divide_thystame(server_t *srv)
{
    int randx;
    int randy;
    int tmp_thystame = srv->world_map.thystame_num;

    while (tmp_thystame != 0) {
        randx = 0 + rand() % ((srv->x -1) - 0 + 1);
        randy = 0 + rand() % ((srv->y -1) - 0 + 1);
        srv->world_map.tiles[randx][randy].thystame_num += 1;
        tmp_thystame--;
        srv->world_map.thystame_num--;
    }
}

int generate_orientation(void)
{
    int orientation = 0;
    int upper = 4;
    int lower = 1;

    srand(time(NULL));
    orientation = (rand() % (upper - lower + 1) + 1);
    return orientation;
}

void divide_mendiane(server_t *srv)
{
    int randx;
    int randy;
    int tmp_mendiane = srv->world_map.mendiane_num;

    while (tmp_mendiane != 0) {
        randx = 0 + rand() % ((srv->x -1) - 0 + 1);
        randy = 0 + rand() % ((srv->y -1) - 0 + 1);
        srv->world_map.tiles[randx][randy].thystame_num += 1;
        tmp_mendiane--;
        srv->world_map.mendiane_num--;
    }
}
