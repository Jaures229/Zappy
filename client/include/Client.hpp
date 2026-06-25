/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** Client
*/

#ifndef CLIENT_HPP_
    #define CLIENT_HPP_
    #include <iostream>
    #include <netinet/in.h>
    #include <sys/socket.h>
    #include <arpa/inet.h>
    #include <sys/socket.h>
    #include <sys/types.h>
    #include <fcntl.h>
    #include <dirent.h>
    #include <libgen.h>
    #include <unistd.h>
    #include <netdb.h>
    #include <sys/select.h>
    #include "stdlib.h"
    #include <SFML/Network.hpp>

   namespace Connection {
    /**
     * @brief Client class for managing client-server connections
     */
    class Client {
        public:
            /**
             * @brief Default constructor of the Client class
             */
            Client();
            /**
             * @brief Destructor of the Client class
             */
            ~Client();
            /**
             * @brief Creates a client with the specified port and IP address
             * @param _port The port to use for the connection
             * @param machine The IP address or hostname of the server
             */
            void create_client(size_t _port, std::string &machine);
            /**
             * @brief Establishes the connection to the server
             */
            void connect_client(sf::IpAddress& serverAddress);
            /**
             * @brief Reads the messages received from the server
             * @return The received messages as a string
             */
            std::string read_messages();
            /**
             * @brief Sends messages to the server
             * @param _messages The messages to be sent
             */
            void send_messages(std::string _messages);
            /**
             * @brief Retrieves the client's IP address
             * @return The client's IP address as a string
             */
            std::string get_ip();
            /**
             * @brief Reads a single message from the server
             * @return The received message as a string
             */
            std::string single_read_msg();
            void set_and_select();
        protected:
        private:
            /**
            * @brief Initializes the client's address
            */
            void initialize_address();
            std::string _ip;
            sf::TcpSocket _socket;
            sf::SocketSelector selector;
            size_t port;
            int n;
            int val_read;
            struct hostent *host;
            struct in_addr **addr_list;
            std::string real_ip;
            sf::IpAddress serverAddress;
    };
};
#endif
