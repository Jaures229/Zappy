/*
** EPITECH PROJECT, 2024
** initialization
** File description:
** Make next function for initialization
*/

#include "../include/server.h"

void get_client_nb(server_t *svr, char **av, int ac)
{
    int i = 0;

    for (i = 7; av[i] != NULL; i++) {
        if (strcmp(av[i], "-c") == 0)
            break;
    }
    if (av[i] == NULL)
        exit(84);
    if (strcmp(av[i], "-c") == 0 && (ac == 12 ||
    strcmp(av[i + 2], "-f") == 0)) {
        if (check_number(av[i + 1]) == true) {
            svr->client_nb = atoi(av[i + 1]);
        } else {
            free(svr);
            exit(84);
        }
    } else {
        free(svr);
        exit(84);
    }
}

void get_freq(server_t *svr, char **av, int ac)
{
    if (strcmp(av[ac - 2], "-f") == 0 && check_number(av[ac - 1]) == true) {
        svr->freq = atoi(av[ac - 1]);
    } else if (ac == 12) {
        svr->freq = 100;
    } else {
        free(svr);
        exit(84);
    }
}

void get_team(server_t *svr, char **av, int ac)
{
    int i = 0;

    svr->nbr_team = 0;
    svr->team = NULL;
    for (i = 8; strcmp(av[i], "-c") != 0; i++) {
        if (check_team_name1(svr, av[i]) == 1) {
            destroy_team(svr->team);
            free(svr);
            exit(84);
        }
        if (ac == 12)
            svr->team = add_back(svr->team, av[i], atoi(av[ac - 1]));
        else
            svr->team = add_back(svr->team, av[i], atoi(av[ac - 3]));
        svr->nbr_team++;
    }
}

server_t *initialisation(int ac, char **av)
{
    server_t *svr = (server_t *) malloc(sizeof(server_t));

    svr->team = NULL;
    argument_number(ac);
    check_flag(av);
    get_port(svr, av);
    get_width(svr, av);
    get_height(svr, av);
    get_client_nb(svr, av, ac);
    get_freq(svr, av, ac);
    get_team(svr, av, ac);
    server_init_map(svr);
    return (svr);
}

void print_data(server_t *svr)
{
    lst_team_t *tmp = svr->team;

    write(1, GREEN, 8);
    read_print_asci("asci_zappy_server");
    printf("%sPort : %s%d\n", BLUE, YELLOW, svr->port);
    printf("%sWidth map: %s%d\n", BLUE, YELLOW, svr->x);
    printf("%sHeight map : %s%d\n", BLUE, YELLOW, svr->y);
    printf("%sTeams :\n", BLUE);
    while (tmp) {
        printf("\t%s%s\n", GREEN, tmp->name);
        tmp = tmp->next;
    }
    printf("%sClient per team : %s%d\n", BLUE, YELLOW, svr->client_nb);
    printf("%sFrequence : %s%d\n", BLUE, YELLOW, svr->freq);
}
