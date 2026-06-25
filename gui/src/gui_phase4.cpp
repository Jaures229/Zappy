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
#include <SFML/Graphics/Text.hpp>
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
* @brief Check if the mouse is over any tile in the game. This is used to show a message to the user if they want to drag and
*/
void GUI::Graphics::check_tiles_over()
{
    sf::Vector2f mousePosF = window.mapPixelToCoords(mousePos, view);
    bool is_tile_over = false;
    bool is_tile_clicked = false;
    bool is_player_cliked = false;
    int food_ = 0;
    int q0 = 0, q1 = 0, q2 = 0, q3 = 0, q4 = 0, q5 = 0, q6 = 0, x, y;
    int q0_p = 0, q1_p = 0, q2_p = 0, q3_p = 0, q4_p = 0, q5_p = 0, q6_p = 0, id;
    int i = 800;

    sf::Color c = sf::Color::Black;
    int characters_size = 10;
    
    //Param to display cover background
    sf::Vector2f pos_t = window.mapPixelToCoords(sf::Vector2i(1725, 730), view);
    _team_cover.setPosition(pos_t);
    window.draw(_team_cover);

    //Main text
    sf::Vector2f main_text_pos = window.mapPixelToCoords(sf::Vector2i(1770, 770), view);
    main_text_nme.setPosition(main_text_pos);
    main_text_nme.setString("Teams Name");
    main_text_nme.setCharacterSize(characters_size);
    main_text_nme.setFillColor(c);
    main_text_nme.setFont(font);
    window.draw(main_text_nme);
    
    //Display teams name
    sf::Vector2f _teams_name_pos;
        for (auto &t_name : _teams) {
            _teams_name_pos = window.mapPixelToCoords(sf::Vector2i(1800, i), view);
            teams_name.setPosition(_teams_name_pos);
            teams_name.setString(t_name.name);
            teams_name.setCharacterSize(characters_size);
            teams_name.setFillColor(c);
            teams_name.setFont(font);
            i += 20;
            window.draw(teams_name);
        }

    for (auto &ply : _player) {
        if (ply.get_spite().getGlobalBounds().contains(mousePosF) && (sf::Mouse::isButtonPressed(sf::Mouse::Left))) {
            id = ply.get_id();
            q0_p = ply.get_inventory().get_food();
            q1_p = ply.get_inventory().get_linemate();
            q2_p = ply.get_inventory().get_deraumere();
            q3_p = ply.get_inventory().get_sibur();
            q4_p = ply.get_inventory().get_mendiane();
            q5_p = ply.get_inventory().get_phiras();
            q6_p = ply.get_inventory().get_thystane();
            is_player_cliked = true;
        }
    }

    for (auto& tile : _tiles) {
        if (tile.get_Tiles().getGlobalBounds().contains(mousePosF) && (sf::Mouse::isButtonPressed(sf::Mouse::Left))) {
            x = tile.get_x(); y = tile.get_y();
            std::string msg = "bct " + std::to_string(x) + " " + std::to_string(y);
            graphics_client.send_messages(msg);
            std::string m = graphics_client.read_messages();
            StringComparator comp;
            if (comp.compare("bct", m, 3)) {
                update_tile_map(m);
            }
            q0 = tile.get_food();
            q1 = tile.get_q1();
            q2 = tile.get_q2();
            q3 = tile.get_q3();
            q4 = tile.get_q4();
            q5 = tile.get_q5();
            q6 = tile.get_q6();

            is_tile_clicked = true;
            break;
        }
    }

    if (is_player_cliked) {
        sf::Vector2f uiPos = window.mapPixelToCoords(sf::Vector2i(10, 650), view);
        _player_cover_s.setPosition(uiPos);
        window.draw(_player_cover_s);
        sf::Vector2f uit = window.mapPixelToCoords(sf::Vector2i(45, 665), view);


        sf::Vector2f deraumere_pos = window.mapPixelToCoords(sf::Vector2i(30, 690), view);
        sf::Vector2f derm_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 695), view);

        sf::Vector2f food_pos = window.mapPixelToCoords(sf::Vector2i(30, 720), view);
        sf::Vector2f food_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 720), view);

        sf::Vector2f linemate_pos = window.mapPixelToCoords(sf::Vector2i(30, 745), view);
        sf::Vector2f limt_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 750), view);

        sf::Vector2f sibur_pos = window.mapPixelToCoords(sf::Vector2i(30, 780), view);
        sf::Vector2f sib_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 780), view);

        sf::Vector2f mendiane_pos = window.mapPixelToCoords(sf::Vector2i(30, 820), view);
        sf::Vector2f mend_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 820), view);

        sf::Vector2f phiras_pos = window.mapPixelToCoords(sf::Vector2i(30, 850), view);
        sf::Vector2f phir_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 850), view);

        sf::Vector2f thystame_pos = window.mapPixelToCoords(sf::Vector2i(30, 880), view);
        sf::Vector2f thys_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 880), view);
        ui_cover.setPosition(uiPos);

        ui_text.setFont(font);
        std::string name = "Player " + std::to_string(id);
        std::string val_0 = "Food x  " + std::to_string(q0_p);
        std::string val_1 = "Linemate x  " + std::to_string(q1_p);
        std::string val_2 = "Deraumere x  " + std::to_string(q2_p);
        std::string val_3 = "Sibur x  " + std::to_string(q3_p);
        std::string val_4 = "mendiane x  " + std::to_string(q4_p);
        std::string val_5 = "Phyras x  " + std::to_string(q5_p);
        std::string val_6 = "Thystame x  " + std::to_string(q6_p);


        ui_text.setString(name);
        ui_text.setCharacterSize(14);
        ui_text.setFillColor(c);
        ui_text.setPosition(uit);

        deraumere.setPosition(deraumere_pos);
        deraumere_text.setString(val_2);
        deraumere_text.setCharacterSize(characters_size);
        deraumere_text.setFillColor(c);
        deraumere_text.setFont(font);
        deraumere_text.setPosition(derm_text_pos);

        food.setPosition(food_pos);
        food_text.setString(val_0);
        food_text.setCharacterSize(characters_size);
        food_text.setFillColor(c);
        food_text.setFont(font);
        food_text.setPosition(food_text_pos);

        linemate.setPosition(linemate_pos);
        linemate_text.setString(val_1);
        linemate_text.setCharacterSize(characters_size);
        linemate_text.setFillColor(c);
        linemate_text.setFont(font);
        linemate_text.setPosition(limt_text_pos);


        sibur.setPosition(sibur_pos);
        sibur_text.setString(val_3);
        sibur_text.setCharacterSize(characters_size);
        sibur_text.setFillColor(c);
        sibur_text.setFont(font);
        sibur_text.setPosition(sib_text_pos);

        mendiane.setPosition(mendiane_pos);
        mendiane_text.setString(val_4);
        mendiane_text.setCharacterSize(characters_size);
        mendiane_text.setFillColor(c);
        mendiane_text.setFont(font);
        mendiane_text.setPosition(mend_text_pos);

        phiras.setPosition(phiras_pos);
        phiras_text.setString(val_5);
        phiras_text.setCharacterSize(characters_size);
        phiras_text.setFillColor(c);
        phiras_text.setFont(font);
        phiras_text.setPosition(phir_text_pos);

        thystame.setPosition(thystame_pos);
        thystame_text.setString(val_6);
        thystame_text.setCharacterSize(characters_size);
        thystame_text.setFillColor(c);
        thystame_text.setFont(font);
        thystame_text.setPosition(thys_text_pos);         

        window.draw(ui_text);

        window.draw(deraumere_text);
        window.draw(deraumere);

        window.draw(food);
        window.draw(food_text);

        window.draw(linemate);
        window.draw(linemate_text);

        window.draw(sibur);
        window.draw(sibur_text);

        window.draw(mendiane);
        window.draw(mendiane_text);

        window.draw(phiras);
        window.draw(phiras_text);

        window.draw(thystame);
        window.draw(thystame_text);
    }


    if (is_tile_clicked) {
        sf::Vector2f uiPos = window.mapPixelToCoords(sf::Vector2i(10, 10), view);
        sf::Vector2f uit = window.mapPixelToCoords(sf::Vector2i(45, 25), view);


        sf::Vector2f deraumere_pos = window.mapPixelToCoords(sf::Vector2i(30, 50), view);
        sf::Vector2f derm_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 55), view);

        sf::Vector2f food_pos = window.mapPixelToCoords(sf::Vector2i(30, 80), view);
        sf::Vector2f food_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 80), view);

        sf::Vector2f linemate_pos = window.mapPixelToCoords(sf::Vector2i(30, 105), view);
        sf::Vector2f limt_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 110), view);

        sf::Vector2f sibur_pos = window.mapPixelToCoords(sf::Vector2i(30, 140), view);
        sf::Vector2f sib_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 140), view);

        sf::Vector2f mendiane_pos = window.mapPixelToCoords(sf::Vector2i(30, 180), view);
        sf::Vector2f mend_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 180), view);

        sf::Vector2f phiras_pos = window.mapPixelToCoords(sf::Vector2i(30, 210), view);
        sf::Vector2f phir_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 210), view);

        sf::Vector2f thystame_pos = window.mapPixelToCoords(sf::Vector2i(30, 240), view);
        sf::Vector2f thys_text_pos = window.mapPixelToCoords(sf::Vector2i(70, 240), view);
        ui_cover.setPosition(uiPos);

        ui_text.setFont(font);
        std::string name = "Tile " + std::to_string(x) + "-" + std::to_string(y);
        std::string val_0 = "Food x  " + std::to_string(q0);
        std::string val_1 = "Linemate x  " + std::to_string(q1);
        std::string val_2 = "Deraumere x  " + std::to_string(q2);
        std::string val_3 = "Sibur x  " + std::to_string(q3);
        std::string val_4 = "Mendiane x  " + std::to_string(q4);
        std::string val_5 = "Phiras x  " + std::to_string(q5);
        std::string val_6 = "Thystame x  " + std::to_string(q6);


        ui_text.setString(name);
        ui_text.setCharacterSize(14);
        ui_text.setFillColor(c);
        ui_text.setPosition(uit);

        deraumere.setPosition(deraumere_pos);
        deraumere_text.setString(val_2);
        deraumere_text.setCharacterSize(characters_size);
        deraumere_text.setFillColor(c);
        deraumere_text.setFont(font);
        deraumere_text.setPosition(derm_text_pos);

        food.setPosition(food_pos);
        food_text.setString(val_0);
        food_text.setCharacterSize(characters_size);
        food_text.setFillColor(c);
        food_text.setFont(font);
        food_text.setPosition(food_text_pos);

        linemate.setPosition(linemate_pos);
        linemate_text.setString(val_1);
        linemate_text.setCharacterSize(characters_size);
        linemate_text.setFillColor(c);
        linemate_text.setFont(font);
        linemate_text.setPosition(limt_text_pos);


        sibur.setPosition(sibur_pos);
        sibur_text.setString(val_3);
        sibur_text.setCharacterSize(characters_size);
        sibur_text.setFillColor(c);
        sibur_text.setFont(font);
        sibur_text.setPosition(sib_text_pos);

        mendiane.setPosition(mendiane_pos);
        mendiane_text.setString(val_4);
        mendiane_text.setCharacterSize(characters_size);
        mendiane_text.setFillColor(c);
        mendiane_text.setFont(font);
        mendiane_text.setPosition(mend_text_pos);

        phiras.setPosition(phiras_pos);
        phiras_text.setString(val_5);
        phiras_text.setCharacterSize(characters_size);
        phiras_text.setFillColor(c);
        phiras_text.setFont(font);
        phiras_text.setPosition(phir_text_pos);

        thystame.setPosition(thystame_pos);
        thystame_text.setString(val_6);
        thystame_text.setCharacterSize(characters_size);
        thystame_text.setFillColor(c);
        thystame_text.setFont(font);
        thystame_text.setPosition(thys_text_pos);         

        window.draw(ui_cover);
        window.draw(ui_text);

        window.draw(deraumere_text);
        window.draw(deraumere);

        window.draw(food);
        window.draw(food_text);

        window.draw(linemate);
        window.draw(linemate_text);

        window.draw(sibur);
        window.draw(sibur_text);

        window.draw(mendiane);
        window.draw(mendiane_text);

        window.draw(phiras);
        window.draw(phiras_text);

        window.draw(thystame);
        window.draw(thystame_text);
    }
}
