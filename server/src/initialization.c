/*
** EPITECH PROJECT, 2024
** initialization
** File description:
** Make initialization of server
*/

#include "../include/server.h"

bool check_port(char *port)
{
    if (strlen(port) != 4) {
        return (false);
    }
    for (int i = 0; port[i] != '\0'; i++) {
        if (port[i] >= '0' && port[i] <= '9') {
        } else {
            return (false);
        }
    }
    return (true);
}

void get_port(server_t *svr, char **av)
{
    if (strcmp(av[1], "-p") == 0 && strcmp(av[3], "-x") == 0) {
        if (check_port(av[2]) == true) {
            svr->port = atoi(av[2]);
        } else {
            free(svr);
            exit(84);
        }
    } else {
        free(svr);
        exit(84);
    }
}

bool check_number(char *size)
{
    for (int i = 0; size[i] != '\0'; i++) {
        if (size[i] >= '0' && size[i] <= '9') {
        } else {
            return (false);
        }
    }
    return (true);
}

void get_width(server_t *svr, char **av)
{
    if (strcmp(av[3], "-x") == 0 && strcmp(av[5], "-y") == 0) {
        if (check_number(av[4]) == true) {
            svr->x = atoi(av[4]);
        } else {
            free(svr);
            exit(84);
        }
    } else {
        free(svr);
        exit(84);
    }
}

void get_height(server_t *svr, char **av)
{
    if (strcmp(av[5], "-y") == 0 && strcmp(av[7], "-n") == 0) {
        if (check_number(av[6]) == true) {
            svr->y = atoi(av[6]);
        } else {
            free(svr);
            exit(84);
        }
    } else {
        free(svr);
        exit(84);
    }
}
