//
// EPITECH PROJECT, 2019
// main
// File description:
// Made by Dev.
//

#include "include/Server.hpp"

Server::Server()
{

}

void Server::init(int port)
{
    std::cout << "Created Server on port : " << port << std::endl;

    _network = new Asio_builder();
    _cmd_manager = new Command_manager();

    _network->build_network(port);
}


INetwork *Server::get_Network()
{
    return _network;
}

Command_manager *Server::get_cmd_manager()
{
    return _cmd_manager;
}

Server::~Server()
{

}
