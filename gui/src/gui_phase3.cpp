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

/// @brief Handle the move in the map with the keys

void GUI::Graphics::handle_pan()
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
        view.move(-pan_speed, 0);
    }
    // Move the view to the right.
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
        view.move(pan_speed, 0);
    }
    // Move the view to the next key press.
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
        view.move(0, -pan_speed);
    }
    // Move the view to the pan speed.
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
        view.move(0, pan_speed);
    }
}

/// @brief Authentificate the Graphical client into the server

void GUI::Graphics::Graphics_authetificate()
{
    graphics_client.send_messages("GRAPHIC\n");
    std::string welcome = graphics_client.read_messages();
    std::string lodinf = graphics_client.read_messages();

    std::string tmp_map_size, team_mist;
    graphics_client.send_messages("msz\n");
    tmp_map_size = graphics_client.read_messages();
    std::cout << tmp_map_size << std::endl;
    parse_map_size(tmp_map_size);

    graphics_client.send_messages("tna\n");
    team_mist = graphics_client.read_messages();

    parse_teams(team_mist);
}

/// @brief Update the Graphical Interface

void GUI::Graphics::update()
{
    mousePos = sf::Mouse::getPosition(window);
    handle_pan();
    window.clear(sf::Color(71, 171, 169));
    window.setView(view);
    draw_tiles();
    draw_players();
    check_tiles_over();
    window.display();
}

/// @brief Set the element on the tiles
/// @param q1 
/// @param q2 
/// @param q3 
/// @param q4 
/// @param q5 
/// @param q6 
/// @param food 

void GUI::Tiles::set_tiles_element(int q1, int q2, int q3, int q4, int q5, int q6, int food)
{
    _q1 = q1;
    _q2 = q2;
    _q3 = q3;
    _q4 = q4;
    _q5 = q5;
    _q5 = q5;
    _q6 = q6;
    _food = food;
}
