/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_player_cmd2
*/

#include "../include/server.h"

void check_del_command(server_t *svr)
{
    lst_team_t *tmp = svr->team;

    while (tmp != NULL) {
        check_del_player_command(svr, tmp->players);
        tmp = tmp->next;
    }
}

void check_del_player_command(server_t *svr, lst_player_t *p_temp)
{
    while (p_temp != NULL) {
        check_del_command_temp(svr, p_temp);
        p_temp = p_temp->next;
    }
}

void del_temp(cmd_t *prev, lst_player_t *p_temp, cmd_t *c_tmp)
{
    cmd_t *next = c_tmp->next;

    if (prev == NULL) {
        p_temp->cmd = next;
    } else {
        prev->next = next;
    }
    free(c_tmp);
    c_tmp = next;
}

void check_del_command_temp(server_t *svr, lst_player_t *p_temp)
{
    cmd_t *c_tmp = p_temp->cmd;
    cmd_t *prev = NULL;

    while (c_tmp != NULL) {
        if (c_tmp->is_done == 1) {
            del_temp(prev, p_temp, c_tmp);
            c_tmp = p_temp->cmd;
        } else {
            prev = c_tmp;
            c_tmp = c_tmp->next;
        }
    }
}
