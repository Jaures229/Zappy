/*
** EPITECH PROJECT, 2024
** color
** File description:
** make color for display
*/

#include "../include/printing.h"

void read_print_asci(char *file)
{
    char *buff = NULL;
    struct stat info;
    int fd = 0;

    stat(file, &info);
    fd = open(file, O_RDONLY);
    buff = (char *) malloc(sizeof(char) * (info.st_size + 1));
    read(fd, buff, info.st_size);
    buff[info.st_size] = '\0';
    write(1, buff, strlen(buff));
    free(buff);
}
