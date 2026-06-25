/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** gui_update
*/

#include "../include/gui.hpp"

void GUI::Graphics::update_tile_map(std::string command)
{
    std::stringstream ss(command);

    std::string temp;
    int _q0, _q1, _q2, _q3, _q4, _q5, _q6, _x, _y;

    ss >> _x >> _y >> _q0 >> _q1 >> _q2 >> _q3 >> _q4 >> _q5 >> _q6;

    for (int i = 0; i < _tiles.size(); i++) {
        if (_tiles[i].get_x() == _x && _tiles[i].get_y() == _y) {
            _tiles[i].set_tiles_element(_q1, _q2, _q3, _q4, _q5, _q6, _q0);
        }
    }
}

GUI::TileUpdate::TileUpdate(int x, int y, int q0, int q1, int q2, int q3, int q4, int q5, int q6)
{
    _x = x;
    _y = y;
    _q0 = q0;
    _q1 = q1;
    _q2 = q2;
    _q3 = q3;
    _q4 = q4;
    _q5 = q5;
    _q6 = q6;
}

GUI::TileUpdate::~TileUpdate()
{
    
}

void GUI::Graphics::send_update_messages()
{
    if (clock.getElapsedTime().asSeconds() >= 0.05f) {
        if (!_player.empty()) {
            for (int i = 0; i < _player.size(); i++) {
                std::string msg1 = "ppo " + std::to_string(_player[i].get_id()) + "\n";
                graphics_client.send_messages(msg1);
                std::string msg = graphics_client.read_messages();
                std::cout << "position is " << msg << "\n";
                player_position(msg);

                // send player level
                std::string msg_lvl = "plv " + std::to_string(_player[i].get_id()) + "\n";
                graphics_client.send_messages(msg_lvl);
                std::string lvl_msg = graphics_client.read_messages();
                std::cout << "Level is " << lvl_msg << "\n";
                player_level(lvl_msg);

                // send player inventory
                std::string msg_inv = "pin " + std::to_string(_player[i].get_id()) + "\n";
                graphics_client.send_messages(msg_inv);
                std::string inv_msg = graphics_client.read_messages();
                std::cout << "Iventory is " << inv_msg << "\n";
                player_inventory(inv_msg);
            }
        }
        clock.restart();
    }
}

//connection of a new player X Y O L N

void GUI::Graphics::connection_of_a_new_player(std::string command)
{
    std::stringstream ss(command);
    std::string team_name, temp;
    int x, y, orientation, level, num;

    ss >> temp >> num >> x >> y >> orientation >> level >> team_name;
    World::Player p;

    p.create_player(x, y, orientation, level, num, team_name, t_trantorain);

    std::pair<float, float> pos_t = get_player_temp(x, y);

    sf::Vector2f pos;
    pos.x = pos_t.first + 15;
    pos.y = pos_t.second + 23;
    p.set_sprite_pos(pos);
    _player.emplace_back(p);
}

void GUI::Graphics::player_position(std::string command)
{
    std::stringstream ss(command);
    std::string temp;
    int num, x, y, orientation;
    ss >> temp >> num >> x >> y >> orientation;

    for (int i = 0; i < _player.size(); i++) {
        if (_player[i].get_id() == num) {
            _player[i].set_orientation(orientation);
            _player[i].update_position(x, y);

            std::pair<float, float> pos_t = get_player_temp(x, y);
            sf::Vector2f pos;
            pos.x = pos_t.first + 15;
            pos.y = pos_t.second + 23;
            _player[i].set_sprite_pos(pos);
        }
    }
}

// draw all the player present in the server

void GUI::Graphics::draw_players()
{
    if (!_player.empty()) {
        for (int i = 0; i < _player.size(); i++) {
            window.draw(_player[i].get_spite());
        }
    }
}

float GUI::Graphics::get_player_x_graph_position(int x)
{
    for (int i = 0; i < _tiles.size(); i++) {
        if (_tiles[i].get_x() == x) {
            return _tiles[i].get_Tiles().getPosition().x;
        }
    }
    return 0.0f;
}

float GUI::Graphics::get_player_y_graph_position(int y)
{
    for (int i = 0; i < _tiles.size(); i++) {
        if (_tiles[i].get_y() == y) {
            return _tiles[i].get_Tiles().getPosition().y;
        }
    }
    return 0.0f;
}


// Function to get the player position in the graphic base on it position in the map

std::pair<float, float> GUI::Graphics::get_player_temp(int x, int y)
{
    for (int i = 0; i < _tiles.size(); i++) {
        if (_tiles[i].get_x() == x && _tiles[i].get_y() == y) {
            std::pair<float, float>p(_tiles[i].get_Tiles().getPosition().x, _tiles[i].get_Tiles().getPosition().y);
            return p;
        }
    }
    return std::pair<float, float>(0, 0);
}

void GUI::Graphics::player_level(std::string command)
{
    std::stringstream ss(command);   
    std::string tmp; int num, level;

    ss >> tmp >> num >> level;

    for (int i = 0; i < _player.size(); i++) {
        if (_player[i].get_id() == num) {
            _player[i].set_lvl(level);
        }
    }
}

void GUI::Graphics::player_inventory(std::string command)
{
    std::stringstream ss(command);

    std::string tmp;
    int num, X, Y, q0, q1, q2, q3, q4, q5, q6;

    ss >> tmp >> num >> X >> Y >> q0 >> q1 >> q2 >> q3 >> q4 >> q5 >> q6;

    for (int i = 0; i < _player.size(); i++) {
        if (_player[i].get_id() == num) {
            _player[i].fill_inventory(q0, q1, q2, q3, q4, q5, q6);
        }
    }
}

void GUI::Graphics::pex_command(std::string message)
{
    std::stringstream ss(message);
    std::string ply;
    int id = 0;

    ss >> ply >> id;
    std::cout << "Player " << id << "expulse." << std::endl;
}

void GUI::Graphics::pbc_command(std::string message)
{
    std::stringstream ss(message);
    std::string ply, mssg;
    int id = 0;

    std::filesystem::path path = "broadcast_file.txt";
    std::ofstream the_file(path, std::ios_base::app);
    ss >> ply >> id >> mssg;
    
    if (the_file.is_open()) {
        the_file << id << mssg << std::endl;
        the_file.close();
        std::cout << "file saved" << path << std::endl;
    } else {
        std::cout << "file not created" << std::endl;
    }
}

void GUI::Graphics::pfk_command(std::string message)
{
    std::stringstream ss(message);
    std::string ply;
    int id = 0;

    ss >> ply >> id;
    std::cout << "Player " << id << "laid an egg." << std::endl;
}

void GUI::Graphics::pdr_command(std::string message)
{
    std::stringstream ss(message);
    std::string ply;
    int id, ressource_nb = 0;

    ss >> ply >> id >> ressource_nb;
    std::cout << "Player " << id << "drop " << ressource_nb << "." << std::endl;
}

void GUI::Graphics::pgt_command(std::string message)
{
    std::stringstream ss(message);
    std::string ply;
    int id, ressource_nb = 0;

    ss >> ply >> id >> ressource_nb;
    std::cout << "Player " << id << "collect " << ressource_nb << "." << std::endl;
}

void GUI::Graphics::enw_command(std::string message)
{

}

void GUI::Graphics::sst_command(std::string message)
{
    std::stringstream ss(message);
    std::string ply;
    int time;

    ss >> ply >> time;

    std::cout << "Time " << time << "Modification\n";
}

void GUI::Graphics::sgt_command(std::string message)
{
    std::stringstream ss(message);
    std::string ply;
    int time;

    ss >> ply >> time;

    std::cout << "Time " << time << "was request\n";
}
