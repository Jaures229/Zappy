/*
** EPITECH PROJECT, 2024
** color
** File description:
** make color for display
*/

#include "../include/list.h"

cmd_t *add_back_cmd(cmd_t *cmd, char *name, int time, int fd)
{
    cmd_t *new_elem = (cmd_t *) malloc(sizeof(cmd_t));
    cmd_t *end = end_cmd(cmd);

    new_elem->name = strdup(name);
    new_elem->exec_time = time;
    new_elem->fd = fd;
    new_elem->start = clock();
    new_elem->is_done = 0;
    new_elem->next = NULL;
    if (end == NULL) {
        cmd = new_elem;
    } else {
        end->next = new_elem;
    }
    return (cmd);
}

cmd_t *end_cmd(cmd_t *command)
{
    cmd_t *tmp = command;

    if (tmp == NULL) {
        return (tmp);
    }
    while (tmp->next) {
        tmp = tmp->next;
    }
    return (tmp);
}

void destroy_cmd(cmd_t *cmd)
{
    cmd_t *tmp = cmd;
    cmd_t *tmp1;

    while (tmp) {
        tmp1 = tmp->next;
        free(tmp->name);
        free(tmp);
        tmp = tmp1;
    }
}

cmd_t *delete_head(cmd_t *command)
{
    cmd_t *tmp1 = command;

    command = command->next;
    free(tmp1->name);
    free(tmp1);
    return (command);
}
