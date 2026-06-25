/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_compute_three
*/


#include "../include/server.h"

void divide_ressource_cut(server_t *srv)
{
    srv->world_map.food_num -= srv->x * srv->y;
    srv->world_map.linemate_num -= srv->x * srv->y;
    srv->world_map.deraumere_num -= srv->x * srv->y;
    srv->world_map.sibur_num -= srv->x * srv->y;
}

void divide_cut_two(server_t *srv)
{
    divide_linemate(srv);
    divide_deraumere(srv);
    divide_sibur(srv);
    divide_phiras(srv);
    divide_thystame(srv);
    divide_mendiane(srv);
}
