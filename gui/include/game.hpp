/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** game
*/

#ifndef GAME_HPP_
    #define GAME_HPP_
    #include <iostream>
    #include <fstream>
    #include <sstream>
    #include <vector>
    #include <SFML/Graphics.hpp>
    #include <SFML/Audio.hpp>
    #include <SFML/System.hpp>
    #include <SFML/Window.hpp>
    namespace World {
        /**
         * @brief Class representing the player's inventory
         */
        class Inventory {
            public:
                /**
                 * @brief Default constructor of the inventory
                 */
                Inventory() {};
                /**
                 * @brief Destructor of the inventory
                 */
                ~Inventory() {};
                /**
                 * @brief Accessor to get the amount of food in the inventory
                 * @return The amount of food
                 */
                int get_food() { return food;}
                /**
                 * @brief Accessor to get the amount of linemate in the inventory
                 * @return The amount of linemate
                 */
                int get_linemate() {return linemate;}
                /**
                 * @brief Accessor to get the amount of sibur in the inventory
                 * @return The amount of sibur
                 */
                int get_sibur() {return sibur;}
                /**
                 * @brief Accessor to get the amount of phiras in the inventory
                 * @return The amount of phiras
                 */
                int get_phiras() {return phiras;}
                /**
                 * @brief Accessor to get the amount of thystane in the inventory
                 * @return The amount of thystane
                 */
                int get_thystane() {return thystame;}
                /**
                 * @brief Accessor to get the amount of deraumere in the inventory
                 * @return The amount of deraumere
                 */
                int get_deraumere() {return deraumere;}
                 /**
                 * @brief Accessor to get the amount of deraumere in the inventory
                 * @return The amount of deraumere
                 */
                int get_mendiane() {return mendiane;}
                /**
                 * @brief Method to fill the inventory with the different resources
                 * @param _food Amount of food
                 * @param _linemate Amount of linemate
                 * @param _sibur Amount of sibur
                 * @param _deraumere Amount of deraumere
                 * @param phiras Amount of phiras
                 * @param thystame Amount of thystane
                 */
                void fill_inventory(int _food, int _linemate, int  _deraumere, int _sibur, int _mendiane, int _phiras, int _thystame);
            private:
                int food;
                int linemate;
                int sibur;
                int deraumere;
                int phiras;
                int thystame;
                int mendiane;
        };
        /**
         * @brief Class representing an egg
         */
        class Egg {
            public:
                /**
                 * @brief Constructor of the egg
                 */
                Egg();
                /**
                 * @brief Destructor of the egg
                 */
                ~Egg();
            private:
                int map_x;
                int map_y;
                float graph_x;
                int grap_y;
        };
        /**
         * @brief Class representing a player
         */
        class Player {
            public:
                /**
                 * @brief Constructor of the player
                 */
                Player();
                /**
                 * @brief Destructor of the player
                 */
                ~Player();
                /**
                 * @brief Method to create a player
                 * @param x X position on the map
                 * @param y Y position on the map
                 * @param orientation Orientation of the player
                 * @param lvl Level of the player
                 * @param team_name Name of the player's team
                 */
                void create_player(int x, int y, int orientation, int lvl, int number, std::string team_name, sf::Texture& _texture);
                /**
                 * @brief Accessor to get the player's ID
                 * @return The player's ID
                 */
                int get_id(void) {return _number;}
                /**
                 * @brief Accessor to get the player's orientation
                 * @return The player's orientation
                 */
                int get_orientation() {return ort;}
                /**
                 * @brief Accessor to get the player's level
                 * @return The player's level
                 */
                int get_lvl() {return lvl;}

                void set_lvl(int _lvl) {_lvl = lvl;}
                /**
                 * @brief Accessor to get the player's X position on the map
                 * @return The player's X position on the map
                 */
                int get_map_x_position() {return map_x;}
                /**
                 * @brief Accessor to get the player's Y position on the map
                 * @return The player's Y position on the map
                 */
                int get_map_y_position() {return map_y;}
                /**
                 * @brief Accessor to get the player's graphic X position
                 * @return The player's graphic X position
                 */
                float get_graphic_x_position() {return graph_x;}
                /**
                 * @brief Accessor to get the player's graphic Y position
                 * @return The player's graphic Y position
                 */
                float get_graphic_y_position() {return graph_y;}

                void set_graph_x_pos(float x) { graph_x = x;}

                void set_graph_y_pos(float y) { graph_y = y;}

                void set_sprite_pos(sf::Vector2f pos);
                /**
                 * @brief Accessor to get the player's inventory
                 * @return The player's inventory
                 */
                Inventory& get_inventory() { return _inventory;}

                sf::RectangleShape& get_rectangle_shape() { return playerRec;}

                 sf::Sprite& get_spite() { return s_player;}

                 /**
                 * @brief Method to fill the inventory with the different resources
                 * @param _food Amount of food
                 * @param _linemate Amount of linemate
                 * @param _sibur Amount of sibur
                 * @param _deraumere Amount of deraumere
                 * @param phiras Amount of phiras
                 * @param thystame Amount of thystane
                 */
                void fill_inventory(int _food, int _linemate, int  _deraumere, int _sibur, int _mendiane, int _phiras, int _thystame);

                void set_orientation(int _ort) {ort = _ort;}

                void update_position(int _x, int _y) { map_x = _x; map_y = _y;}
            private:
                int map_x;
                int map_y;
                float graph_x;
                int graph_y;
                int lvl;
                int ort;
                int id;
                int inc_lvl;
                std::string _team_name;
                int _number;
                // graphic representation
                Inventory _inventory;
                sf::RectangleShape playerRec;
                sf::Texture t_player;
                sf::Sprite s_player;
        };
        /**
         * @brief Class representing a team
         */
        class Team {
            public:
                /**
                 * @brief Constructor of the team
                 */
                Team();
                /**
                 * @brief Destructor of the team
                 */
                ~Team();
                /**
                 * @brief Method to set the name of the team
                 * @param team_name Name of the team
                 */
                void set_name(std::string team_name) {name = team_name;}
                // add a function to add a player in the team;
                std::string name;
            private:
                int lvl;
                int num_player;
                int max_number;
                std::vector<std::string> _player_name;
                // for set position for the player
                int x, y, orientation, num;
        };
    };
#endif /* !GAME_HPP_ */
