/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_move_player_left
*/

#include "../include/server.h"

void move_left(server_t *svr, int fd)
{
    svr->team = search_team_left(svr->team, fd, svr);
}

lst_player_t *update_left_position(lst_player_t *player, server_t *svr)
{
    switch (player->ort) {
        case 1:
            player->ort = 4;
            break;
        case 2:
            player->ort = 1;
            break;
        case 3:
            player->ort = 2;
            break;
        case 4:
            player->ort = 3;
            break;
        default:
            break;
    }
    return player;
}

bool search_temp_left(lst_player_t *player, int fd, server_t *srv)
{
    while (player) {
        if (player->fd == fd) {
            player = update_left_position(player, srv);
            return true;
        }
        player = player->next;
    }
    return false;
}

lst_team_t *search_team_left(lst_team_t *team, int fd, server_t *srv)
{
    lst_team_t *tmp_team = team;
    lst_player_t *player = NULL;

    while (tmp_team) {
        player = tmp_team->players;
        if (search_temp_left(player, fd, srv) == true) {
            return tmp_team;
        }
        tmp_team = tmp_team->next;
    }
    return NULL;
}
