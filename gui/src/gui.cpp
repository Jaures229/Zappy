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

/**
* @param ip
* @param machine
*/

GUI::Graphics::Graphics(int ip, std::string &machine)
{
    _ip = ip;
    _machine = machine;
    std::cout << _ip << _machine;
    graphics_client.create_client(_ip, _machine);
    create_sprites();
    Graphics_authetificate();
}

/**
* @brief a / object / string / number. The same as the C ++ version but with a string instead of
*/
GUI::Graphics::~Graphics()
{
    window.close();
}

/**
* @brief / / object / list object is used to determine the type of object that is being
*/
sf::RectangleShape& GUI::Tiles::get_Tiles()
{
    return recTile;
}
