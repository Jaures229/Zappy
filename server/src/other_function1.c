/*
** EPITECH PROJECT, 2024
** other function
** File description:
** make function to help me
*/

#include "../include/server.h"

void send_tile_info2(tiles_t tiles, int fd, server_t *svr)
{
    char buff[1000] = {0};
    char buff1[1000] = {0};
    char buff2[1000] = {0};
    char buff3[1000] = {0};
    char buff4[1000] = {0};
    char buff5[1000] = {0};

    if (check_tiles_pl(svr, tiles.x, tiles.y) == true)
        sprintf(buff, "player");
    if (tiles.food_num > 0)
        sprintf(buff, " food");
    if (tiles.linemate_num > 0)
        sprintf(buff1, " linemate");
    if (tiles.deraumere_num > 0)
        sprintf(buff2, " deraumere");
    if (tiles.sibur_num > 0)
        sprintf(buff3, " sibur");
    if (tiles.mendiane_num > 0)
        sprintf(buff4, " mediane");
    dprintf(fd, "%s%s%s%s%s%s", buff, buff1, buff2, buff3, buff4, buff5);
}

void send_tile_info3(tiles_t tiles, int fd)
{
    char buff[1000] = {0};
    char buff1[1000] = {0};

    if (tiles.phiras_num > 0)
        sprintf(buff, " phiras");
    if (tiles.thystame_num > 0)
        sprintf(buff1, " thystame");
    dprintf(fd, "%s%s", buff, buff1);
}

void send_tile_info(tiles_t tiles, int fd, server_t *svr)
{
    send_tile_info2(tiles, fd, svr);
    send_tile_info3(tiles, fd);
}

bool check_tile_pl1(lst_player_t *players, int x, int y)
{
    lst_player_t *tmp = players;

    while (tmp) {
        if (tmp->x == x && tmp->y == y) {
            return (true);
        }
        tmp = tmp->next;
    }
    return (false);
}

bool check_tiles_pl(server_t *svr, int x, int y)
{
    lst_team_t *tmp = svr->team;
    bool t = false;

    while (tmp) {
        t = check_tile_pl1(tmp->players, x, y);
        if (t == true) {
            return (true);
        }
        tmp = tmp->next;
    }
    return (false);
}
