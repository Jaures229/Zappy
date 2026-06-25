/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** gui_player
*/

#include "../include/game.hpp"

/// @brief Constructor of Player class
World::Player::Player()
{

}

/// @brief Destructor of Player class

World::Player::~Player()
{

}

void World::Player::create_player(int x, int y, int orientation, int lvl, int number, std::string team_name, sf::Texture& _texture)
{
    map_x = x;
    map_y = y;
    ort = orientation;
    _number = number;
    _team_name = team_name;
    s_player.setTexture(_texture);
    s_player.setScale(sf::Vector2f(0.5, 0.5));
}

void World::Inventory::fill_inventory(int _food, int _linemate, int  _deraumere, int _sibur, int _mendiane, int _phiras, int _thystame)
{
    food = _food;
    linemate = _linemate;
    sibur = _sibur;
    deraumere = _deraumere;
    phiras = _phiras;
    thystame = _thystame;
    mendiane = _mendiane;
}

void World::Player::fill_inventory(int _food, int _linemate, int  _deraumere, int _sibur, int _mendiane, int _phiras, int _thystame)
{
    _inventory.fill_inventory(_food, _linemate, _deraumere, _sibur, _mendiane, _phiras, _thystame);
}

void World::Player::set_sprite_pos(sf::Vector2f pos)
{
    s_player.setPosition(pos);
}
