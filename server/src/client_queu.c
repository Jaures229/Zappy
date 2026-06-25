/*
** EPITECH PROJECT, 2024
** command
** File description:
** make list for command
*/

#include "../include/server.h"

void check_cmd_exit(char *buff, server_t *svr, int fd, int indice)
{
    lst_player_t *player = found_player(svr->team, fd);

    if ( player != NULL && buff != NULL && (strncmp(buff, "Forward", 7) == 0 ||
        strncmp(buff, "Left", 4) == 0 || strncmp(buff, "Right", 5) == 0 ||
        strncmp(buff, "Inventory", 9) == 0 || strncmp(buff, "Look", 4) == 0
        || strncmp(buff, "Take", 4) == 0)) {
        player->cmd = add_back_cmd(player->cmd,
            buff, get_command_time(buff, svr), indice);
    }
}

int cmd_exist(cmd_t *cmd, server_t *svr)
{
    int a = 0;

    while (a < 5) {
        if (strcmp(cmd->name, svr->tab_cmd[a].name) == 0) {
            return svr->tab_cmd[a].time;
        }
        a++;
    }
    return 0;
}

void execute2(lst_player_t *player, int indice, server_t *svr)
{
    cmd_t *cmd = player->cmd;
    clock_t current_time = {0};
    double elapse_time = 0.0f;

    while (cmd) {
        current_time = clock();
        elapse_time = (double)(current_time - cmd->start)
        / CLOCKS_PER_SEC * 1000;
        if (elapse_time >= (cmd->exec_time / svr->freq)) {
            forward(cmd->name, svr, cmd->fd);
            left(cmd->name, svr, cmd->fd);
            right(cmd->name, svr, cmd->fd);
            inventory(cmd->name, svr, cmd->fd);
            look(cmd->name, svr, player, cmd->fd);
            current_time = cmd->start;
            break;
        }
        cmd = cmd->next;
    }
}

void execute1(server_t *svr, int indice)
{
    lst_team_t *tmp = svr->team;
    lst_player_t *player = NULL;

    while (tmp) {
        player = tmp->players;
        while (player) {
            execute2(player, indice, svr);
            player = player->next;
        }
        tmp = tmp->next;
    }
}
