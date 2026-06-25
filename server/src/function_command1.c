/*
** EPITECH PROJECT, 2024
** function command
** File description:
** function command
*/

#include "../include/server.h"

void send_team(server_t *svr, int fd)
{
    lst_team_t *tmp = svr->team;
    lst_team_t *tmp1 = NULL;
    char *all = NULL;
    int len = 0;
    int count = 0;

    while (tmp) {
        if (tmp->name != NULL)
            len += strlen(tmp->name);
        tmp = tmp->next;
        count++;
    }
    all = malloc(sizeof(char) * (len + count + 1));
    all[0] = '\0';
    send_team_cut(all, tmp1, svr);
    dprintf(fd, "%s\n", all);
    free(all);
}

void send_team_cut(char *all, lst_team_t *tmp1, server_t *svr)
{
    tmp1 = svr->team;
    while (tmp1 != NULL) {
        if (tmp1->name != NULL) {
            strcat(all, tmp1->name);
            strcat(all, " ");
        }
        tmp1 = tmp1->next;
    }
}

lst_player_t *find_player(lst_player_t *players, int nb)
{
    lst_player_t *player = NULL;
    lst_player_t *tmp = players;

    while (tmp) {
        if (tmp->nb == nb) {
            player = tmp;
            return (player);
        }
        tmp = tmp->next;
    }
    return (NULL);
}

lst_player_t *found_player(lst_team_t *team, int nb)
{
    lst_team_t *tmp = team;
    lst_player_t *player = NULL;

    while (tmp) {
        player = find_player(tmp->players, nb);
        if (player != NULL) {
            return (player);
        }
        tmp = tmp->next;
    }
    return (NULL);
}
