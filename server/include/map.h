/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** map
*/

#ifndef MAP_H_
    #define MAP_H_
    #include <stdio.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <string.h>
    #include <stdbool.h>

typedef struct tiles_t {
    int x;
    int y;
    int food_num;
    int linemate_num;
    int deraumere_num;
    int sibur_num;
    int mendiane_num;
    int phiras_num;
    int thystame_num;
    bool has_egg;
} tiles_t;

typedef struct map_t {
    int max_food;
    int max_linemate;
    int max_deraumere;
    int max_sibur;
    int max_mendiane;
    int max_phiras;
    int max_thystame;
    int food_num;
    int linemate_num;
    int deraumere_num;
    int sibur_num;
    int mendiane_num;
    int phiras_num;
    int thystame_num;
    tiles_t **tiles;
}map_t;

tiles_t **create_tile(int x, int y);
tiles_t **init_map(tiles_t **map, int x, int y);
void delete_tiles(tiles_t **map, int x, int y);
void print_tiles(tiles_t **tiles, int x, int y);
#endif /* !MAP_H_ */
