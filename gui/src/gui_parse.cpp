/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** gui_parse
*/

#include "../include/gui.hpp"
#include <sstream>
#include<string>
#include "../include/utils.hpp"

void GUI::Graphics::parse_map_size(std::string _size)
{
    std::stringstream ss(_size);
    std::string h;
    int size1, size2;

    ss >> h >> size1 >> size2;
    width = size1;
    heigth = size2;
}

void GUI::Graphics::parse_teams(std::string teams)
{
    std::stringstream ss(teams);
    std::string name;

    while (ss >> name) {
        World::Team t;
        t.set_name(name);
        _teams.push_back(t);
    }
}
