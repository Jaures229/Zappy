/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** main
*/


#include "../include/gui.hpp"

int main(int argc, char const *argv[])
{
    try {
        std::map<std::string, int> mp = check_args(argc, argv);
        std::string host;
        int port;
        for (const auto &m: mp) {
            host = m.first;
            port = m.second;
        }
        GUI::Graphics graph(port, host);
        graph.launch();
    } catch(const Error& e) {
         std::cerr << e.what() << '\n';
         std::exit(84);
    }
    return 0;
}
