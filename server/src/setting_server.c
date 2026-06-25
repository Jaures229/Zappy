/*
** EPITECH PROJECT, 2024
** seting server
** File description:
** make function to set server
*/

#include "../include/server.h"

void set_address(server_t *svr)
{
    svr->max_cl = svr->client_nb * svr->nbr_team;
    svr->fd_svr = socket(AF_INET, SOCK_STREAM, 0);
    svr->loop = 1;
    if (svr->fd_svr == -1)
        exit(84);
    memset(&svr->svr_address, 0, sizeof(svr->svr_address));
    svr->svr_address.sin_family = AF_INET;
    svr->svr_address.sin_addr.s_addr = inet_addr("127.0.0.1");
    svr->svr_address.sin_port = htons(svr->port);
    svr->cl_fd = (int **) malloc(sizeof(int *) * 2);
    svr->cl_fd[0] = (int *) malloc(sizeof(int) * svr->max_cl);
    svr->cl_fd[1] = (int *) malloc(sizeof(int) * svr->max_cl);
    svr->cl_fd[0] = clear_tab(svr->cl_fd[0], svr->max_cl);
    svr->cl_fd[1] = clear_tab(svr->cl_fd[1], svr->max_cl);
    init_tab_cmd(svr);
}

void bind_and_listen(server_t *svr)
{
    if (bind(svr->fd_svr, (struct sockaddr*)&svr->svr_address,
    sizeof(svr->svr_address)) < 0) {
        exit(84);
    }
    if (listen(svr->fd_svr, svr->max_cl) < 0) {
        exit(84);
    }
}

void set_max_fd(server_t *svr)
{
    int i = 0;
    int sd_t = 0;

    FD_ZERO(&svr->fds);
    FD_SET(svr->fd_svr, &svr->fds);
    svr->max_sd = svr->fd_svr;
    while (i < svr->max_cl) {
        sd_t = svr->cl_fd[0][i];
        if (sd_t > 0) {
            FD_SET(sd_t, &svr->fds);
        }
        if (sd_t > svr->max_sd) {
            svr->max_sd = sd_t;
        }
        i++;
    }
}

int check_nb_cl(server_t *svr, int new_cl)
{
    int i = 0;

    while (i < svr->max_cl) {
        if (svr->cl_fd[0][i] == 0) {
            svr->cl_fd[0][i] = new_cl;
            return (1);
        }
        i++;
    }
    return (0);
}

void selec_func(server_t *svr)
{
    struct timeval tv = {1, 0};
    int size = sizeof(svr->svr_address);
    int happen = select(svr->max_sd + 1, &svr->fds, NULL, NULL, &tv);
    int new_cl = 0;

    if (happen < 0)
        exit(84);
    if (FD_ISSET(svr->fd_svr, &svr->fds)) {
        new_cl = accept(svr->fd_svr,
        (struct sockaddr *)&svr->svr_address, (socklen_t *)&size);
        if (new_cl < 0)
            exit(84);
    }
    if (check_nb_cl(svr, new_cl) == 1) {
    } else {
        new_cl = -1;
        if (new_cl == -1)
            new_cl = 0;
    }
}
