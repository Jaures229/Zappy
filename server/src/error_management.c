/*
** EPITECH PROJECT, 2024
** error management
** File description:
** Management of errors
*/

#include "../include/server.h"

void argument_number(int ac)
{
    if (ac < 12 || ac == 13) {
        exit(84);
    }
}

void checking_list_flag(char *av)
{
    if (av[1] == 'p' || av[1] == 'x' || av[1] == 'y' || av[1] == 'n' ||
    av[1] == 'c' || av[1] == 'f') {
    } else {
        exit(84);
    }
}

void check_flag(char **av)
{
    int i = 0;

    for (i = 1; av[i] != NULL; i++) {
        if (av[i][0] == '-' && strlen(av[i]) == 2) {
            checking_list_flag(av[i]);
        }
    }
}

int check_team_name1(server_t *svr, char *name)
{
    lst_team_t *tmp1 = svr->team;

    while (tmp1) {
        if (strcmp(tmp1->name, name) == 0) {
            return (1);
        }
        tmp1 = tmp1->next;
    }
    return (0);
}
