/*
** EPITECH PROJECT, 2024
** other function
** File description:
** make function to help me
*/

#include "../include/server.h"

void nord(server_t *svr, lst_player_t *pl)
{
    int tab[16][2] = {{0, 0}, {-1, -1}, {0, -1}, {1, -1}, {-2, -2}, {-1, -2},
    {0, -2}, {1, -2}, {2, -2}, {-3, -3}, {-2, -3}, {-1, -3}, {0, -3},
    {1, -3}, {2, -3}, {3, -3}};

    for (int i = 0; i < 16; i++) {
        tab[i][0] = (pl->x + tab[i][0] + svr->x) % svr->x;
        tab[i][1] = (pl->y + tab[i][1] + svr->y) % svr->y;
    }
    if (pl->lvl == 1) {
        look_lvl1(svr, pl, tab);
    }
}

void sud(server_t *svr, lst_player_t *pl)
{
    int tab[16][2] = {{0, 0}, {-1, 1}, {0, 1}, {1, 1}, {-2, 2}, {-1, 2},
    {0, 2}, {1, 2}, {2, 2}, {-3, 3}, {-2, 3}, {-1, 3}, {0, 3},
    {1, 3}, {2, 3}, {3, 3}};

    for (int i = 0; i < 16; i++) {
        tab[i][0] = (pl->x + tab[i][0] + svr->x) % svr->x;
        tab[i][1] = (pl->y + tab[i][1] + svr->y) % svr->y;
    }
    if (pl->lvl == 1) {
        look_lvl1(svr, pl, tab);
    }
}

void est(server_t *svr, lst_player_t *pl)
{
    int tab[16][2] = {{0, 0}, {-1, -1}, {-1, 0}, {-1, 1}, {-2, -2}, {-2, -1},
    {-2, 0}, {-2, 1}, {-2, 2}, {-3, -3}, {-3, -2}, {-3, -1}, {-3, 0}, {-3, 1},
    {-3, 2}, {-3, 3}};

    for (int i = 0; i < 16; i++) {
        tab[i][0] = (pl->x + tab[i][0] + svr->x) % svr->x;
        tab[i][1] = (pl->y + tab[i][1] + svr->y) % svr->y;
    }
    if (pl->lvl == 1) {
        look_lvl1(svr, pl, tab);
    }
}

void ouest(server_t *svr, lst_player_t *pl)
{
    int tab[16][2] = {{0, 0}, {1, -1}, {1, 0}, {1, 1}, {2, -2}, {2, -1},
    {2, 0}, {2, 1}, {2, 2}, {3, -3}, {3, -2}, {3, -1}, {3, 0}, {3, 1},
    {3, 2}, {3, 3}};

    for (int i = 0; i < 16; i++) {
        tab[i][0] = (pl->x + tab[i][0] + svr->x) % svr->x;
        tab[i][1] = (pl->y + tab[i][1] + svr->y) % svr->y;
    }
    if (pl->lvl == 1) {
        look_lvl1(svr, pl, tab);
    }
}
