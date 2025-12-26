/*
** EPITECH PROJECT, 2018
** MAIN
** File description:
** Main for new project
*/

#include "Boost_Network.hpp"

using namespace std;

Boost_Network::Boost_Network()
{
    _socket = -1;
    _port = 4242;
    _address = "localhost";
}

Boost_Network::~Boost_Network()
{
	//if (_socket != -1)
    //	close(_socket);
}

void Boost_Network::set_NetworkSettings(int port, std::string address)
{
    _port = port;
    _address = address;
}

bool Boost_Network::connection()
{
    if (_socket == -1) {
        _socket = socket(AF_INET, SOCK_STREAM, 0);
        if (_socket == -1) {
            std::cerr << "Could not create Boost_Network" << std::endl;
            return (false);
        }
    } if (_address == "localhost")
        _server.sin_addr.s_addr = htonl(INADDR_ANY);
    else
        _server.sin_addr.s_addr = inet_addr(_address.c_str());
    _server.sin_family = AF_INET;
    _server.sin_port = htons(_port);
    if (connect(_socket, (struct sockaddr *)&_server, sizeof(_server)) < 0) {
        std::cerr << "Connection failed. Error" << std::endl;
        return (false);
    }
    return (true);
}

bool Boost_Network::send_to(std::string data)
{
    std::cout << data << std::endl;
    data += "\n";
    if (send(_socket, data.c_str(), strlen(data.c_str()), 0) < 0) {
        std::cerr << "Send failed" << std::endl;
        return (false);
    }
    return (true);
}

std::string Boost_Network::receive(int size)
{
    char buffer[size];
    std::string reply("");
    int i = 0;

    if ((i = recv(_socket, buffer, sizeof(buffer), 0)) < 0) {
        std::cerr << "recv failed" << std::endl;
        return ("");
    }
    buffer[i] = 0;
    reply = buffer;
    /*if (reply.compare(0, 5, "dead\n") == 0) {
        _alive = false;
        return ("dead\n");
    } if (reply.compare(0, 7, "message") == 0) {
        _broadcast.push_back(reply);
        return (receive(size));
    }*/
    return (reply);
}

void Boost_Network::closing()
{
    //close(_socket);
}
