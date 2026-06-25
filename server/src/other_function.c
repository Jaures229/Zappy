/*
** EPITECH PROJECT, 2024
** other function
** File description:
** make function to help me
*/

#include "../include/server.h"

int *clear_tab(int *tab, int size)
{
    int i = 0;

    for (i = 0; i < size; i++){
        tab[i] = 0;
    }
    return tab;
}

void free_resource(server_t *svr)
{
    free(svr->cl_fd[0]);
    free(svr->cl_fd[1]);
    free(svr->cl_fd);
}

char *convert_utf8_to_iso8859_1(char *input)
{
    size_t bytesleft = strlen(input);
    size_t outbytesleft = bytesleft * 2;
    iconv_t cd = iconv_open("ISO-8859-1", "UTF-8");
    char *inbuf = NULL;
    char *outbuff = NULL;
    char *output = malloc(outbytesleft + 1);

    if (cd == (iconv_t)-1 || !output)
        return NULL;
    inbuf = (char *)input;
    outbuff = output;
    if (iconv(cd, &inbuf, &bytesleft, &outbuff, &outbytesleft) == (size_t)-1) {
        free(output);
        iconv_close(cd);
        return NULL;
    }
    *outbuff = '\0';
    iconv_close(cd);
    return output;
}

void init_tab_cmd(server_t *svr)
{
    svr->tab_cmd = (cmd_time_t *) malloc(sizeof(cmd_time_t) * 6);
    svr->tab_cmd[0].name = strdup("Forward");
    svr->tab_cmd[0].time = 7;
    svr->tab_cmd[1].name = strdup("Right");
    svr->tab_cmd[1].time = 7;
    svr->tab_cmd[2].name = strdup("Left");
    svr->tab_cmd[2].time = 7;
    svr->tab_cmd[3].name = strdup("Inventory");
    svr->tab_cmd[3].time = 1;
    svr->tab_cmd[4].name = strdup("Look");
    svr->tab_cmd[4].time = 7;
    svr->tab_cmd[5].name = strdup("Take");
    svr->tab_cmd[5].time = 7;
}
