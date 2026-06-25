/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** player_list
*/

#include "../include/list.h"
#include "time.h"

lst_player_t *player_add_back(lst_player_t *p, int fd, int nb, int po[2])
{
    lst_player_t *elem = (lst_player_t *) malloc(sizeof(lst_player_t));
    lst_player_t *end = end_player(p);

    elem->fd = fd;
    elem->nb = nb;
    elem = set_elem(elem);
    elem->ort = generate_orientation();
    elem->x = gen_ramdom_x(po[0]);
    elem->y = gen_ramdom_y(po[1]);
    elem->cmd = NULL;
    if (end == NULL) {
        elem->prev = NULL;
        elem->next = NULL;
        p = elem;
    } else {
        elem->prev = end;
        elem->next = NULL;
        end->next = elem;
    }
    return p;
}

void delete_player(lst_player_t *player)
{
    lst_player_t *tmp = player;
    lst_player_t *tmp1;

    while (tmp) {
        tmp1 = tmp->next;
        free(tmp);
        tmp = tmp1;
    }
}

lst_player_t *end_player(lst_player_t *player)
{
    lst_player_t *tmp = NULL;

    tmp = player;
    if (player == NULL)
        return (tmp);
    while (tmp->next)
        tmp = tmp->next;
    return (tmp);
}

lst_player_t *set_elem(lst_player_t *elem)
{
    elem->lvl = 1;
    elem->q0 = 0;
    elem->q1 = 0;
    elem->q2 = 0;
    elem->q3 = 0;
    elem->q4 = 0;
    elem->q5 = 0;
    elem->q6 = 0;
    elem->x = 0;
    elem->y = 0;
    elem->life_time = 2;
    elem->last_update = clock();
    elem->cmd = NULL;
    return elem;
}

void print_player(lst_player_t *player)
{
    lst_player_t *temp = NULL;

    temp = player;
    while (temp != NULL) {
        printf("File director: %d\n", temp->fd);
        printf("PosX: %d, posY: %d\n", temp->x, temp->y);
        printf("q1 = %d\n", temp->q1);
        printf("q2 = %d\n", temp->q2);
        printf("q3 = %d\n", temp->q3);
        printf("q4 = %d\n", temp->q4);
        printf("q5 = %d\n", temp->q5);
        printf("q6 = %d\n", temp->q6);
        temp = temp->next;
    }
}
