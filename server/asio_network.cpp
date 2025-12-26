//
// EPITECH PROJECT, 2019
// main
// File description:
// Made by Dev.
//

#include "include/network/asio/Asio_builder.hpp"

Asio_builder::Asio_builder()
{
}

void Asio_builder::build_network(int port)
{
    boost::asio::io_service io_service;

    _network = new Tcp_network(io_service, port);

    io_service.run();
}

Tcp_network *Asio_builder::get_TCPNetwork()
{
    return _network;
}


Asio_builder::~Asio_builder()
{

}
