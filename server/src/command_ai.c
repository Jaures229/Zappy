/*
** EPITECH PROJECT, 2024
** command ai
** File description:
** Make command for ai
*/

#include "../include/server.h"

int take4(server_t *svr, lst_player_t *pl, char *rsr)
{
    if (strcmp(rsr, "deraumere") == 0) {
        if (svr->world_map.tiles[pl->x][pl->y].deraumere_num > 0) {
            pl->q2 += 1;
            svr->world_map.tiles[pl->x][pl->y].deraumere_num -= 1;
            return (1);
        }
    }
    return 0;
}

int take3(server_t *svr, lst_player_t *pl, char *rsr)
{
    if (strcmp(rsr, "thystame") == 0) {
        if (svr->world_map.tiles[pl->x][pl->y].thystame_num > 0) {
            pl->q6 += 1;
            svr->world_map.tiles[pl->x][pl->y].thystame_num -= 1;
            return 1;
        }
    }
    if (strcmp(rsr, "sibur") == 0) {
        if (svr->world_map.tiles[pl->x][pl->y].sibur_num > 0) {
            pl->q3 += 1;
            svr->world_map.tiles[pl->x][pl->y].sibur_num -= 1;
            return 1;
        }
    }
    if (take4(svr, pl, rsr) == 1)
        return 1;
    return 0;
}

int take2(server_t *svr, lst_player_t *pl, char *rsr)
{
    if (strcmp(rsr, "mendiane") == 0) {
        if (svr->world_map.tiles[pl->x][pl->y].mendiane_num > 0) {
            pl->q4 += 1;
            svr->world_map.tiles[pl->x][pl->y].mendiane_num -= 1;
            return 1;
        }
    }
    if (strcmp(rsr, "phiras") == 0) {
        if (svr->world_map.tiles[pl->x][pl->y].phiras_num > 0) {
            pl->q5 += 1;
            svr->world_map.tiles[pl->x][pl->y].phiras_num -= 1;
            return 1;
        }
    }
    if (take3(svr, pl, rsr) == 1)
        return 1;
    return 0;
}
