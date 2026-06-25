/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** gui
*/

#ifndef GUI_HPP
    #define GUI_HPP
    #include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#pragma once
    #include <iostream>
    #include "../../client/include/Client.hpp"
    #include <SFML/Graphics.hpp>
    #include <SFML/Audio.hpp>
    #include <SFML/System.hpp>
    #include <SFML/Window.hpp>
    #include <fstream>
    #include <sstream>
    #include "Errors.hpp"
    #include "utils.hpp"
    #include "game.hpp"
    #include <filesystem>
    #include "protocol.hpp"

    /**
    * @brief GUI namespace for the gui part of the project
    **/

    namespace GUI {
        class TileUpdate {     
            public:
            TileUpdate(int x, int y, int q0, int q1, int q2, int q3, int q4, int q5, int q6);

            ~TileUpdate();

            private:
            int _q0, _q1, _q2, _q3, _q4, _q5, _q6, _x, _y;
        };

        // This the Tiles class represent each tiles of the map
        class Tiles {
            public:
                Tiles(sf::Texture &t_terrain);
                /**
                * / This is the constructor of the tiles class
                */
                ~Tiles() {};
                /**
                * / This is the destructor of the tiles class
                */
                void set_position(int x, int y);
                void rec_set_position(float x, float y);
                sf::RectangleShape &get_Tiles();
                /**
                * @return X coordinate of the ray in millimeters
                */
                int get_x() const {return map_x;};
                /**
                * @return Y coordinate of the shape in the x - direction
                */
                int get_y() const {return map_y;};

                void set_tiles_element(int q1, int q2, int q3, int q4, int q5, int q6, int food);
                /**
                * set each element in the tiles
                * @param q1 the ressource 1
                * @param q2 the ressource 2
                * @param q3 the ressource 3
                * @param q4 the ressource 4
                * @param q5 the ressource 5
                * @param q6 the ressource 5
                * @param food the food
                */
                int get_q1() {return _q1;}
                /**
                * @return food of the food in millimeters
                */
                int get_food() {return _food;};
                /**
                * @return q2
                */
                int get_q2() {return _q2;}
                /**
                * @return q2
                */
                int get_q3() {return _q3;}
                /**
                * @return The quantization factor 4 of the matrix. This is a 4x4 matrix
                */
                int get_q4() {return _q4;}
                /**
                * @return The value of q5. This is a 32 - bit integer
                */
                int get_q5() {return _q5;}
                /**
                * @return The value of q6. This is used to determine the quality of the model
                */
                int get_q6() {return _q6;}

                float get_graph_x() {return x;}
                float get_graph_y() {return y;}
            private:
                sf::RectangleShape recTile;
                int map_x;
                int map_y;
                float x, y;
                int _q1, _q2, _q3, _q4, _q5, _q6, _food;
        };

        /**
        * @brief Class representing the graphical part of the game
        **/
        class Graphics {
            public:
                /**
                 * @brief Constructor of the Graphics class
                 * @param ip Server IP address
                 * @param machine Machine name
                 */
                Graphics(int ip, std::string &machine);
                /**
                 * @brief Destructor of the Graphics class
                 */
                ~Graphics();
                /**
                 * @brief Converts the received commands into graphical actions
                 * @param command Command to convert
                 */
                void convert_commands(std::string command);
                /**
                 * @brief Launches the graphical window
                 */
                void launch();
                /**
                 * @brief Opens the graphical window
                 */
                void open_windows();
                /**
                 * @brief Vector containing the tiles of the map
                 */
                std::vector<Tiles> _tiles;
                /**
                 * @brief Creates the tiles of the map
                 */
                void create_tiles();
                /**
                 * @brief Draws the tiles of the map
                 */
                void draw_tiles();
                /**
                 * @brief Creates the game sprites
                 */
                void create_sprites();
                /**
                 * @brief Authenticates the graphical connection
                 */
                void Graphics_authetificate();
                /**
                 * @brief Updates the display
                 */
                void update();
                /**
                 * @brief Sends the update messages
                 */
                void send_update_messages();
            private:
                sf::Clock clock;
                sf::Time _time;
                Connection::Client graphics_client;
                size_t _port;
                std::string _machine;
                size_t _ip;
                int count;
                GraphicalProtocol _protocol;
                // graphics variable
                sf::RenderWindow window;
                int width;
                int heigth;
                sf::Event event;
                std::vector<std::string> map;
                std::vector<std::pair<int, int>> pos_stock;
                std::vector<World::Team> _teams;
                std::vector<World::Egg> _eggs;
                std::vector<World::Player> _player;
                sf::Vector2i mousePos;
                sf::Sprite _terrain;
                sf::Texture t_terrain;

                sf::Texture _player_cover_t;
                sf::Sprite _player_cover_s;

                sf::Sprite _compass;
                sf::Texture t_compass;

                sf::Sprite _team_cover;
                sf::Texture t_team_cover;

                sf::Sprite s_eggs;
                sf::Texture t_eggs;
                sf::Sprite _trantorain;
                sf::Texture t_trantorain;
                sf::Texture t_player;
                sf::Sprite s_player;
                sf::Vector2f rigthconer;
                sf::Vector2f rigthconer_down;
                sf::Sprite ui_cover;
                sf::Texture t_ui_cover;
                sf::Sprite food;
                
                sf::Texture t_food;
                sf::Texture t_texture;
                
                sf::Sprite linemate;
                sf::Texture t_linemate;

                sf::Sprite sibur;
                sf::Texture t_sibur;

                sf::Sprite mendiane;
                sf::Texture t_mendiane;

                sf::Sprite phiras;
                sf::Texture t_phiras;

                sf::Sprite thystame;
                sf::Texture t_thystame;
                
                sf::Sprite deraumere;
                sf::Texture t_deraumere;

                // bASE UI text
                sf::Text food_text;
                sf::Text ui_text;
                sf::Text linemate_text;
                sf::Text mendiane_text;
                sf::Text phiras_text;
                sf::Text thystame_text;
                sf::Text deraumere_text;
                sf::Text sibur_text;
                sf::Font font;
                sf::Text teams_name;
                sf::Text main_text_nme;

                // recatangle shape
                sf::RectangleShape recTile;

                sf::Vector2f _view_position;
                std::vector<std::pair<int, int>> pos_stock_sablier;
                sf::View view;
                int is_over;
                void handle_zoom(float delta);
                void handle_pan();
                float pan_speed = 2.5f;
                void parse_map_size(std::string _size);
                void parse_teams(std::string teams);
                void update_tile_map(std::string command);
                void check_tiles_over();

                //connection_of_a_new_player
                void connection_of_a_new_player(std::string command);
                // player_position
                void player_position(std::string command);

                void player_level(std::string command);

                void player_inventory(std::string command);

                // draw the players in the loop
                void draw_players();

                // Get the graphics positon of the player based on it position in tha map server
                float get_player_x_graph_position(int x);
                float get_player_y_graph_position(int y);
                // draw all team
                void draw_team_list();
                //variable pour le sablier
                int width_s = 100;
                int height_s = 100;
                sf::Sprite _terrain_s;
                sf::Texture t_terrain_s;
                float zoomLevel;
                
                std::pair<float, float> get_player_temp(int x, int y);
                //variable pour arbre
                int pos_x_tree;
                int pos_y_tree;
                std::vector<std::pair<int, int>> init_4_trees;
                sf::Sprite tree1_s;
                sf::Texture tree1_t;
                std::vector<Tiles> _tiles_sablier;

                void pex_command(std::string message);
                void pbc_command(std::string message);
                void pfk_command(std::string message);
                void pdr_command(std::string message);
                void pgt_command(std::string message);
                void enw_command(std::string message);
                void sst_command(std::string message);
                void sgt_command(std::string message);
        };
    };

#endif // !GUI  #define GUI
