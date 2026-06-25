/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_move_player
*/

#include "../include/server.h"

void move_forward(server_t *svr, int fd)
{
    svr->team = search_team_forward(svr->team, fd, svr);
}

lst_player_t *update_position(lst_player_t *player, server_t *svr)
{
    if (player->ort == 1) {
        player->y = (player->y + 1 + svr->y) % svr->y;
    }
    if (player->ort == 2) {
        player->x = (player->x + 1 + svr->x) % svr->x;
    }
    if (player->ort == 3) {
        player->y = (player->y - 1 + svr->y) % svr->y;
    }
    if (player->ort == 4) {
        player->x = (player->x - 1 + svr->x) % svr->x;
    }
    return player;
}

bool search_temp(lst_player_t *player, int fd, server_t *srv)
{
    while (player) {
        if (player->fd == fd) {
            player = update_position(player, srv);
            return true;
        }
        player = player->next;
    }
    return false;
}

lst_team_t *search_team_forward(lst_team_t *team, int fd, server_t *srv)
{
    lst_team_t *tmp_team = team;
    lst_player_t *player = NULL;

    while (tmp_team) {
        player = tmp_team->players;
        if (search_temp(player, fd, srv) == true) {
            return tmp_team;
        }
        tmp_team = tmp_team->next;
    }
    return NULL;
}
