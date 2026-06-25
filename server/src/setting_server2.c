/*
** EPITECH PROJECT, 2024
** server setting
** File description:
** make function for server
*/

#include "../include/server.h"

void check_cl_demand(server_t *svr)
{
    int i = 0;
    int sd_t;
    char buff[1000000];
    int sz = 0;

    while (i < svr->max_cl) {
        authentification1(svr, i);
        sd_t = svr->cl_fd[0][i];
        if (FD_ISSET(sd_t, &svr->fds)) {
            sz = read(sd_t, buff, sizeof(buff));
            buff[sz] = '\0';
            request_treatment(buff, svr, i);
        }
        FD_CLR(sd_t, &svr->fds);
        i++;
    }
}

void request_treatment(char *buff, server_t *svr, int indice)
{
    char *buf = convert_utf8_to_iso8859_1(buff);
    int len = len_cmd(buf);
    char **tab = str_w_array(buf);

    authentification2(tab, svr, len, indice);
    authentification3(tab, svr, len, indice);
    check_cmd_exit(buf, svr, svr->cl_fd[0][indice], indice);
    msz(tab, svr, len, indice);
    bct(tab, svr, len, indice);
    bct_single(tab, svr, len, indice);
    tna(tab, svr, len, indice);
    ppo(tab, svr, len, indice);
    plv(tab, svr, len, indice);
    pin(tab, svr, len, indice);
    free(buf);
    free_db_tab(tab);
}

int len_cmd(char *str)
{
    char *str1 = strdup(str);
    int len = 0;
    char *token = strtok(str1, " -\t\r\n");

    while (token != NULL) {
        token = strtok(NULL, " -\t\r\n");
        len++;
    }
    return (len);
}

char **str_w_array(char *str)
{
    char *str1 = strdup(str);
    int len = len_cmd(str);
    char *token = strtok(str1, " -\t\r\n");
    char **tab = (char **)malloc(sizeof(char *) * (len + 1));
    int i = 0;

    while (token != NULL) {
        tab[i] = strdup(token);
        token = strtok(NULL, " -\t\r\n");
        i++;
    }
    tab[i] = NULL;
    return (tab);
}

void free_db_tab(char **tab)
{
    int i = 0;

    while (tab[i] != NULL) {
        free(tab[i]);
        i++;
    }
    free(tab[i]);
    free(tab);
}
