/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_compute
*/

#include "../include/server.h"

void compute_ressource_quantity(server_t *srv)
{
    srv->world_map.max_food = (int)srv->x * srv->y * 0.5;
    srv->world_map.max_linemate = (int)srv->x * srv->y * 0.3;
    srv->world_map.max_deraumere = (int)srv->x * srv->y * 0.15;
    srv->world_map.max_sibur = (int)srv->x * srv->y * 0.1;
    srv->world_map.max_mendiane = (int)srv->x * srv->y * 0.1;
    srv->world_map.max_phiras = (int)srv->x * srv->y * 0.08;
    srv->world_map.max_thystame = (int)srv->x * srv->y * 0.05;
    srv->world_map.food_num = srv->world_map.max_food;
    srv->world_map.linemate_num = srv->world_map.max_linemate;
    srv->world_map.deraumere_num = srv->world_map.max_deraumere;
    srv->world_map.sibur_num = srv->world_map.max_sibur;
    srv->world_map.phiras_num = srv->world_map.max_phiras;
    srv->world_map.thystame_num = srv->world_map.max_thystame;
    srv->world_map.mendiane_num = srv->world_map.max_mendiane;
    printf("Total food = %d\n", srv->world_map.max_food);
}

void divide_linemate(server_t *srv)
{
    int randx;
    int randy;
    int tmp_linemate = srv->world_map.linemate_num;

    while (tmp_linemate != 0) {
        randx = 0 + rand() % ((srv->x -1) - 0 + 1);
        randy = 0 + rand() % ((srv->y -1) - 0 + 1);
        srv->world_map.tiles[randx][randy].linemate_num += 1;
        tmp_linemate--;
        srv->world_map.linemate_num--;
    }
}

void divide_deraumere(server_t *srv)
{
    int randx;
    int randy;
    int tmp_deraumere = srv->world_map.deraumere_num;

    while (tmp_deraumere != 0) {
        randx = 0 + rand() % ((srv->x -1) - 0 + 1);
        randy = 0 + rand() % ((srv->y -1) - 0 + 1);
        srv->world_map.tiles[randx][randy].deraumere_num += 1;
        tmp_deraumere--;
        srv->world_map.deraumere_num--;
    }
}

void divide_sibur(server_t *srv)
{
    int randx;
    int randy;
    int tmp_sibur = srv->world_map.sibur_num;

    while (tmp_sibur != 0) {
        randx = 0 + rand() % ((srv->x -1) - 0 + 1);
        randy = 0 + rand() % ((srv->y -1) - 0 + 1);
        srv->world_map.tiles[randx][randy].sibur_num += 1;
        tmp_sibur--;
        srv->world_map.sibur_num--;
    }
}

void divide_ressource(server_t *srv)
{
    int randx = 0;
    int randy = 0;
    int tmp_food = 0;

    tmp_food = srv->world_map.food_num;
    while (tmp_food != 0) {
        randx = 0 + rand() % ((srv->x -1) - 0 + 1);
        randy = 0 + rand() % ((srv->y -1) - 0 + 1);
        srv->world_map.tiles[randx][randy].food_num += 1;
        tmp_food--;
        srv->world_map.food_num--;
    }
    divide_cut_two(srv);
}
