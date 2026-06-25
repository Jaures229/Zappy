/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** gui
*/

#include "../include/gui.hpp"
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Mouse.hpp>
#include <SFML/Window/Window.hpp>
#include <memory>
#include <sstream>
#include <string>
#include <tuple>
#include <vector>
#include <SFML/System.hpp>
#include "../include/utils.hpp"
#include <chrono>
#include <thread>

/// @brief Create sprites

void GUI::Graphics::create_sprites()
{
    if (!t_terrain.loadFromFile("./assets/1.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    _terrain.setTexture(t_terrain);
    _terrain.setScale(sf::Vector2f(10, 10));

    if (!t_terrain_s.loadFromFile("./assets/assets_pixel_50x50/isometric_pixel_0044.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    _terrain_s.setTexture(t_terrain_s);
    
    if (!tree1_t.loadFromFile("./assets/Tiles/tree_1.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    tree1_s.setTexture(tree1_t);

    if (!t_ui_cover.loadFromFile("./assets/Objects/cover_ui_2.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    ui_cover.setScale({3.1f, 3.5f});
    ui_cover.setTexture(t_ui_cover);
    
    if (!_player_cover_t.loadFromFile("./assets/Objects/cover_ui_2.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    _player_cover_s.setScale({3.1f, 3.5f});
    _player_cover_s.setTexture(_player_cover_t);
    _player_cover_s.setPosition(rigthconer_down);
    
    if (!t_deraumere.loadFromFile("./assets/Objects/deraumere.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    deraumere.setTexture(t_deraumere);
    deraumere.setScale(sf::Vector2f(0.6, 0.6));


    if (!t_food.loadFromFile("./assets/Objects/bread.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    food.setTexture(t_food);
    food.setScale(sf::Vector2f(0.3, 0.3));

    if (!t_linemate.loadFromFile("./assets/Objects/linemate.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    linemate.setTexture(t_linemate);
    linemate.setScale(sf::Vector2f(0.6, 0.6));

    if (!t_sibur.loadFromFile("./assets/Objects/sibur.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    sibur.setTexture(t_sibur);
    sibur.setScale(sf::Vector2f(0.6, 0.6));

    if (!t_mendiane.loadFromFile("./assets/Objects/mendiane.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    mendiane.setTexture(t_mendiane);
    mendiane.setScale(sf::Vector2f(0.6, 0.6));

    if (!t_phiras.loadFromFile("./assets/Objects/phiras.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    phiras.setTexture(t_phiras);
    phiras.setScale(sf::Vector2f(0.6, 0.6));

    if (!t_thystame.loadFromFile("./assets/Objects/thystame.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    thystame.setTexture(t_thystame);
    thystame.setScale(sf::Vector2f(0.6, 0.6));

    if (!font.loadFromFile("./assets/fonts/SF_Atarian_System_Extended_Bold.ttf")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    if (!t_trantorain.loadFromFile("./assets/Objects/Owlet_Monster.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    if (!t_compass.loadFromFile("./assets/Objects/compass.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    _compass.setTexture(t_compass);

    if (!t_team_cover.loadFromFile("./assets/Objects/sprite_ui_2.png")) {
        std::cout << "Can't open file:" << std::endl;
        exit(0);
    }
    _team_cover.setScale({3.1f, 3.5f});
    _team_cover.setTexture(t_team_cover);
}

/**
* @brief Zoom in or out.
* @param delta The amount of zoom
*/

void GUI::Graphics::handle_zoom(float delta)
{
    const float zoom_factor = 1.1f;
    // Zooms the view to the nearest delta value.
    if (delta > 0) {
        view.zoom(1.0f / zoom_factor); // Zoom in
    } else {
        view.zoom(zoom_factor); // Zoom out
    }
}

/**
* @brief Set the position of the tiles.
* @param _x The x coordinate of the tiles
* @param _y The y coordinate of the tiles
*/
void GUI::Tiles::set_position(int _x, int _y)
{
    map_x = _x;
    map_y = _y;
}

/// @brief set the rectangle in an position
/// @param _x position x
/// @param _y position y

void GUI::Tiles::rec_set_position(float _x, float _y)
{
    x = _x;
    y = _y;
    recTile.setPosition(_x, _y);
}

/// @brief Constructor of Tiles class
/// @param t_terrain 
GUI::Tiles::Tiles(sf::Texture &t_terrain)
{
    recTile.setSize({50.0f, 50.0f});
    recTile.setTexture(&t_terrain);
    recTile.setTextureRect(sf::IntRect(0, 0, 50, 50));
}
