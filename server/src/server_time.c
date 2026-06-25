/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_time
*/

#include "../include/server.h"

void start_clock(server_t *svr)
{
    svr->start = clock();
}

void end_clock(server_t *svr)
{
    svr->current_time = clock();
}

float get_current_time(server_t *svr)
{
    svr->current_time = clock();
    svr->time_elapsed = ((double)(svr->current_time - svr->start))
        / CLOCKS_PER_SEC * 1000;
    return svr->time_elapsed;
}

void check_time_event(server_t *svr)
{
    if (svr->time_elapsed >= 20.0f) {
    }
}

void check_spawn_ressource(server_t *svr)
{
    clock_t current_time = clock();
    double elapsed_time = (double)(current_time - svr->start)
    / CLOCKS_PER_SEC * 1000;

    if (elapsed_time >= (RESOURCE_SPAWN_INTERVAL / svr->freq)) {
        printf("Spwaning ressource...\n");
        respawn_resources(svr);
        svr->start = current_time;
    }
}
