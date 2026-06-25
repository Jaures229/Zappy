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

void GUI::Graphics::convert_commands(std::string command)
{
    if (_protocol.check_command(command) == PNW) {
        connection_of_a_new_player(command);
    } else if (_protocol.check_command(command) == PEX) {
        pex_command(command);
    } else if (_protocol.check_command(command) == PBC) {
        pbc_command(command);
    } else if (_protocol.check_command(command) == PFK) {
        pfk_command(command);
    } else if (_protocol.check_command(command) == PDR) {
        pdr_command(command);
    } else if (_protocol.check_command(command) == PGT) {
        pgt_command(command);
    } else if (_protocol.check_command(command) == ENW) {
        enw_command(command);
    }
}

/**
* @brief \ brief Open the graphics window and start the GUI \ return none \ ingroup GUILD_
*/
void GUI::Graphics::launch()
{
    open_windows();
}

/**
* @brief Open and close the window. This is the main function of the GUI. It creates the window waits for events and updates
*/
void GUI::Graphics::open_windows()
{
    create_tiles();
    window.create(sf::VideoMode(1920, 1080), "Zappy_GUI");

    float mapWidth = static_cast<float>(width) * 26.0f;
    float mapHeight = static_cast<float>(heigth) * 26.0f;
    float windowAspectRatio = static_cast<float>(window.getSize().x) / static_cast<float>(window.getSize().y);
    float mapAspectRatio = mapWidth / mapHeight;

    if (mapAspectRatio > windowAspectRatio) {
        view.setSize(mapWidth, mapWidth / windowAspectRatio);
    } else {
        view.setSize(mapHeight * windowAspectRatio, mapHeight);
    }

    view.setCenter(mapWidth / 2.0f, mapHeight / 2.0f);
    window.setView(view);

    rigthconer.x = window.getSize().x;
    rigthconer.y = 0.0f;

    while (window.isOpen()) {
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
                graphics_client.send_messages("QUIT\n");
            } else if (event.type == sf::Event::MouseWheelScrolled) {
                handle_zoom(event.mouseWheelScroll.delta);
            }
        }
        
        update();
        send_update_messages();

        std::string msg = graphics_client.single_read_msg();
        if (!msg.empty()) {
            convert_commands(msg);
        }
    }
}

/**
* @brief Create tiles and put them in _tiles and pos_stock for use by gui_draw_tiles
*/

void GUI::Graphics::create_tiles() 
{
    std::pair<int, int> getPos;
    // Set the position of the tiles.
    for (int i = 0; i < width; i++) {
        // Set the position of the tile and the stock
        for (int j = 0; j < heigth; j++) {
            GUI::Tiles tile_unit(t_terrain);
            tile_unit.set_position(i, j);
            getPos.first = i;
            getPos.second = j;
            _tiles.push_back(tile_unit);
            pos_stock.push_back(getPos);
        }
    }
    std::pair<int, int> getPos_s;
    for (int i = -width; i < width * 2; i++) {
        for (int j = -heigth; j < heigth * 2; j++) {
            if (i % 5 == 0 && j % 5 == 0 && (i < 0 || i >= heigth || j < 0 || j >= width)) {
                init_4_trees.push_back({i, j});
            }
            if (i < 0 || i >= heigth || j < 0 || j >= width) {
                GUI::Tiles tile_unit_s(t_terrain_s);
                tile_unit_s.set_position(i, j);
                getPos_s.first = i;
                getPos_s.second = j;
                _tiles_sablier.push_back(tile_unit_s);
                pos_stock_sablier.push_back(getPos_s);
            }
        }
    }
}

/**
* @brief Draw tiles on the screen in one big rectangle and with height and width equal to the size of the
*/
void GUI::Graphics::draw_tiles()
{
    float centerX = static_cast<float>(window.getSize().x) / 2.0f;
    float centerY = static_cast<float>(window.getSize().y) / 2.0f;
    float mapWidth = static_cast<float>(width) * 26.0f;
    float mapHeight = static_cast<float>(heigth) * 26.0f;

    for (auto &sablier: _tiles_sablier) {
        float tileX = centerX - mapWidth / 2.0f + (sablier.get_x() - sablier.get_y()) * 21.0f;
        float tileY = centerY - mapHeight / 2.0f + (sablier.get_x() + sablier.get_y()) * 12.0f;
        sablier.rec_set_position(tileX, tileY);
        window.draw(sablier.get_Tiles());
    }

    for (auto& unit_tile : _tiles)
    {
        float tileX = centerX - mapWidth / 2.0f + (unit_tile.get_x() - unit_tile.get_y()) * 21.0f;
        float tileY = centerY - mapHeight / 2.0f + (unit_tile.get_x() + unit_tile.get_y()) * 12.0f;
        unit_tile.rec_set_position(tileX, tileY);
        window.draw(unit_tile.get_Tiles());
    }

    for (auto &trees: init_4_trees) {
        float new_x = centerX - mapWidth / 2.0f + (trees.first - trees.second) * 21.0f;
        float new_y = centerY - mapHeight / 2.0f + (trees.first + trees.second) * 12.0f;
        tree1_s.setPosition(new_x, new_y);
        window.draw(tree1_s);
    }
}