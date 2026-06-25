/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_map
*/

#include "../include/server.h"
#include "../include/map.h"

tiles_t **create_tile(int x, int y)
{
    tiles_t **map = (tiles_t **)malloc(sizeof(tiles_t *) * x);

    for (int i = 0; i < x; i++) {
        map[i] = (tiles_t *)malloc(sizeof(tiles_t) * y);
    }
    map = init_map(map, x, y);
    return map;
}

void delete_tiles(tiles_t **map, int x, int y)
{
    for (int i = 0; i < x; i++) {
        free(map[i]);
    }
    free(map);
}

void print_tiles(tiles_t **map, int x, int y)
{
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            printf("x = %d y = %d\n", map[i][j].x, map[i][j].y);
            printf("food = %d\n", map[i][j].food_num);
            printf("linemate = %d\n", map[i][j].linemate_num);
            printf("deraumere = %d\n", map[i][j].deraumere_num);
            printf("sibur = %d\n", map[i][j].sibur_num);
            printf("mendiane = %d\n", map[i][j].mendiane_num);
            printf("phiras = %d\n", map[i][j].phiras_num);
            printf("thystame = %d\n", map[i][j].thystame_num);
        }
    }
}

tiles_t **init_map(tiles_t **map, int x, int y)
{
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            map[i][j].x = i;
            map[i][j].y = j;
            map[i][j].food_num = 0;
            map[i][j].deraumere_num = 0;
            map[i][j].has_egg = 0;
            map[i][j].linemate_num = 0;
            map[i][j].mendiane_num = 0;
            map[i][j].phiras_num = 0;
            map[i][j].sibur_num = 0;
            map[i][j].thystame_num = 0;
        }
    }
    return map;
}

void send_tiles(int fd, server_t *svr)
{
    char buff[1000000] = {0};

    for (int i = 0; i < svr->y; i++) {
        for (int j = 0; j < svr->x; j++) {
            sprintf(buff, "%d %d %d %d %d %d %d %d %d\n",
            svr->world_map.tiles[i][j].x, svr->world_map.tiles[i][j].y,
            svr->world_map.tiles[i][j].food_num,
            svr->world_map.tiles[i][j].linemate_num,
            svr->world_map.tiles[i][j].deraumere_num,
            svr->world_map.tiles[i][j].sibur_num,
            svr->world_map.tiles[i][j].mendiane_num,
            svr->world_map.tiles[i][j].phiras_num,
            svr->world_map.tiles[i][j].thystame_num);
            dprintf(fd, "%s", buff);
        }
    }
}
