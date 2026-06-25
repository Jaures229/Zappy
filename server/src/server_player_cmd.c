/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** server_player_cmd
*/

#include "../include/server.h"

int get_command_time(char *cmd, server_t *svr)
{
    char **tmp = str_w_array(cmd);

    for (size_t i = 0; i < 5; i++) {
        if (strcmp(tmp[0], svr->tab_cmd[i].name) == 0) {
            free_db_tab(tmp);
            return svr->tab_cmd[i].time;
        }
    }
    return 0;
}

void check_teams(server_t *svr)
{
    lst_team_t *tmp = svr->team;

    while (tmp != NULL) {
        check_players(svr, tmp->players);
        tmp = tmp->next;
    }
}

void check_players(server_t *svr, lst_player_t *p_temp)
{
    while (p_temp != NULL) {
        check_commands_ai(svr, p_temp);
        p_temp = p_temp->next;
    }
}

void check_commands_ai(server_t *svr, lst_player_t *p_temp)
{
    cmd_t *c_tmp = p_temp->cmd;
    clock_t current_time;
    double elapse_time = 0.0f;

    while (c_tmp != NULL) {
        current_time = clock();
        elapse_time = (double)(current_time - c_tmp->start)
        / CLOCKS_PER_SEC * 1000;
        if (elapse_time >= (c_tmp->exec_time / svr->freq)) {
            forward(c_tmp->name, svr, c_tmp->fd);
            left(c_tmp->name, svr, c_tmp->fd);
            right(c_tmp->name, svr, c_tmp->fd);
            inventory(c_tmp->name, svr, c_tmp->fd);
            look(c_tmp->name, svr, p_temp, c_tmp->fd);
            take(c_tmp->name, svr, p_temp, c_tmp->fd);
            c_tmp->start = current_time;
            c_tmp->is_done = 1;
        }
        c_tmp = c_tmp->next;
    }
}

void check_player_cmd(server_t *svr)
{
    check_teams(svr);
}
