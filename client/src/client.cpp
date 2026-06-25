/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** client
*/

#include "../include/Client.hpp"

/**
* @brief The constructor  for the client class
*/
Connection::Client::Client()
{

}

/**
* @brief The destructor for the client class
*/
Connection::Client::~Client()
{
    _socket.disconnect();
}

/**
* @brief Creates a client to the server and connects to it. If machine is empty the client will connect to the localhost
* @param _port the port to connect to
* @param machine the machine to connect to or empty for the
*/
void Connection::Client::create_client(size_t _port, std::string &machine)
{
    // Set the host and port to the machine.
    if (machine.size() == 0) {
        _ip = "localhost";
    } else {
        port = _port;
        _ip = machine;
    }
    //_socket.setBlocking(false);
    initialize_address();
    sf::IpAddress serverAddress(real_ip);
    connect_client(serverAddress);
}

/**
* @brief \ brief Connect to the client and set the address \ param [ in ] none \ param [ out ]
*/
void Connection::Client::connect_client(sf::IpAddress& serverAddress)
{
    if (_socket.connect(serverAddress, port) != sf::Socket::Done) {
        std::cerr << "Erreur lors de la connexion au serveur." << std::endl;
        std::exit(84);
    }
    selector.add(_socket);
   //_socket.setBlocking(false);
}

/**
* @brief Initialize address and host. This is called at start of program to initialize the address and host for use
*/
void Connection::Client::initialize_address()
{
    host = gethostbyname(_ip.c_str());
    // Exit with 80 characters.
    if (host == NULL) {
        perror("hostname");
        std::exit(84);
    }
    addr_list = (struct in_addr **)host->h_addr_list;

    real_ip = inet_ntoa(*addr_list[0]);}

/**
* @brief Read messages from the client until one is available.
* @returns A string containing the messages or nullptr
*/

std::string Connection::Client::read_messages()
{
    char buffer[1024];
    std::size_t received = 0;
    sf::Socket::Status status = _socket.receive(buffer, sizeof(buffer), received);
    if (status == sf::Socket::Done) {
        buffer[received] = '\0'; // Null-terminate the buffer
        //std::cout << "Message reçu du serveur : " << buffer << std::endl;
        return std::string(buffer);
    } else
        return "";
}

/**
* @brief Returns the IP address of the client. \ return The IP address of the client as a string or an empty string if there is no IP
* @returns {real_ip} the ip of the connection
*/
std::string Connection::Client::get_ip()
{
    return real_ip;
}

/**
* @brief Sends a string of messages to the server. This is a blocking call.
* @param _messages The string of messages to send to the
*/
void Connection::Client::send_messages(std::string _messages)
{
    if (_socket.send(_messages.c_str(), _messages.length()) != sf::Socket::Done) {
        std::cerr << "Erreur lors de l'envoi du message." << std::endl;
    }
    //_socket.send(_messages.c_str(), _messages.length());
}

/**
* @brief \ brief Read a message from the socket
* @param nothing 
* @returns the message or null
*/

std::string Connection::Client::single_read_msg()
{
    float time = 0.001f;
    char buffer[1024];
    std::size_t received = 0;

    if (selector.wait(sf::seconds(time))) {
        if (selector.isReady(_socket)) {
            sf::Socket::Status status = _socket.receive(buffer, sizeof(buffer), received);
            if (status == sf::Socket::Done) {
                buffer[received] = '\0';
                //std::cout << "Message reçu du serveur : " << buffer << std::endl;
                return std::string(buffer);
            } else
                return "";
        }
    }
    return "";
}

void Connection::Client::set_and_select()
{
}
