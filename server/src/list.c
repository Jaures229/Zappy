/*
** EPITECH PROJECT, 2024
** list
** File description:
** make function for list
*/

#include "../include/list.h"

lst_team_t *add_back(lst_team_t *team, char *name, int num)
{
    lst_team_t *elme = (lst_team_t *) malloc(sizeof(lst_team_t));
    lst_team_t *end = end_elem(team);

    elme->name = strdup(name);
    elme->players = NULL;
    elme->nb_player = num;
    if (end == NULL) {
        elme->prev = NULL;
        elme->next = NULL;
        team = elme;
    } else {
        elme->prev = end;
        elme->next = NULL;
        end->next = elme;
    }
    return team;
}

lst_team_t *end_elem(lst_team_t *team)
{
    lst_team_t *tmp = team;

    if (team == NULL)
        return (tmp);
    while (tmp->next)
        tmp = tmp->next;
    return (tmp);
}

void destroy_team(lst_team_t *team)
{
    lst_team_t *tmp = team;
    lst_team_t *tmp1;

    while (tmp) {
        tmp1 = tmp->next;
        free(tmp->name);
        free(tmp);
        tmp = tmp1;
    }
}
