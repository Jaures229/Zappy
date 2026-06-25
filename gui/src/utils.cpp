/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** utils
*/

#include "../include/utils.hpp"

std::map<std::string, int> check_args (int ac, char const *av[])
{
    if (ac != 5) {
        show_help();
        std::exit(84);
    }
    std::map <std::string, int> mp;
    if (std::string(av[1]) == "-p" && std::string(av[3]) == "-h") {
        if (try_int(std::string(av[2]))) {
            mp[std::string(av[4])] = std::stoi(av[2]);
        } else {
            std::cout << "port not a number " << std::endl; std::exit(84);
        }
    }
    return mp;
}

void show_help()
{
    std::cout << "USAGE: ./zappy_gui -p port -h machine" << std::endl;
}

void check_help(int ac, char **av)
{
    if (ac == 1 && av[1] == "-help") {
        show_help();
    }
    return;
}

bool try_int(std::string num)
{
    try {
        std::stoi(num);
    }
    catch(const std::exception& e)
    {
        //std::cerr << e.what() << '\n';
        return false;
    }
    return true;
}
