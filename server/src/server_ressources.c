/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_ressources
*/


#include "../include/server.h"

void check_player_death(server_t *svr)
{
    lst_team_t *tmp = svr->team;

    while (tmp) {
        check_player_death_tmp(svr, tmp);
        tmp = tmp->next;
    }
}

void check_player_death_tmp(server_t *svr, lst_team_t *team)
{
    lst_player_t *tmp1 = team->players;
    clock_t current_time = clock();
    double elapsed_time = 0.0f;

    while (tmp1) {
        elapsed_time =
        (double)(current_time - tmp1->last_update) / CLOCKS_PER_SEC;
        printf("Player Time = %2.1f\n", elapsed_time);
        if (tmp1->q0 > 0) {
            tmp1->life_time +=
            (int)(elapsed_time * (1 / FOOD_UNIT_PER_LIFE_TIME));
        } else {
            tmp1->life_time -=
            (int)(elapsed_time * (1 / FOOD_UNIT_PER_LIFE_TIME));
        }
        if (tmp1->life_time <= 0) {
            dprintf(svr->fd_gui, "player is dead\n");
        }
        tmp1 = tmp1->next;
    }
}

void check_player_time(void)
{
}

int *calculate_resource_diffs(server_t *srv)
{
    int *resource_diffs = malloc(sizeof(int) * 7);

    resource_diffs[0] =
    srv->world_map.max_food - srv->world_map.food_num;
    resource_diffs[1] =
    srv->world_map.max_linemate - srv->world_map.linemate_num;
    resource_diffs[2] =
    srv->world_map.max_deraumere - srv->world_map.deraumere_num;
    resource_diffs[3] =
    srv->world_map.max_sibur - srv->world_map.sibur_num;
    resource_diffs[4] =
    srv->world_map.max_mendiane - srv->world_map.mendiane_num;
    resource_diffs[5] =
    srv->world_map.max_phiras - srv->world_map.phiras_num;
    resource_diffs[6] =
    srv->world_map.max_thystame - srv->world_map.thystame_num;
    return resource_diffs;
}

void respawn_resources(server_t *srv)
{
    int resource_per_tile[7] = {0};
    int *resource_diffs = calculate_resource_diffs(srv);

    for (int i = 0; i < 7; i++) {
        resource_per_tile[i] = resource_diffs[i] / (srv->x * srv->y);
    }
    for (int i = 0; i < srv->x; i++) {
        for (int j = 0; j < srv->y; j++) {
            srv->world_map.tiles[i][j].food_num += resource_per_tile[0];
            srv->world_map.tiles[i][j].linemate_num += resource_per_tile[1];
            srv->world_map.tiles[i][j].deraumere_num += resource_per_tile[2];
            srv->world_map.tiles[i][j].sibur_num += resource_per_tile[3];
            srv->world_map.tiles[i][j].mendiane_num += resource_per_tile[4];
            srv->world_map.tiles[i][j].phiras_num += resource_per_tile[5];
            srv->world_map.tiles[i][j].thystame_num += resource_per_tile[6];
        }
    }
}
