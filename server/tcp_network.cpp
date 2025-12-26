//
// EPITECH PROJECT, 2019
// main
// File description:
// Made by Dev.
//

#include "include/network/asio/Tcp_network.hpp"


Tcp_network::Tcp_network(boost::asio::io_context& io_service, int port) : _io_service(io_service), _acceptor(io_service, tcp::endpoint(tcp::v4(), port))
{
    std::cout << "Created Tcp network : " << port << std::endl;

    accept_client();
}

void Tcp_network::readfrom_client()
{
    _connection->read_from_client();
}

void Tcp_network::writeto_client(std::string &msg)
{
    _connection->write_to_client(msg);
}

void Tcp_network::accept_client()
{
    tcp_pntr _connection = Tcp_communication::create(_io_service);

    _acceptor.async_accept(_connection->socket(),
        boost::bind(&Tcp_network::handle_accept, this, _connection,
        boost::asio::placeholders::error));
}

void Tcp_network::handle_accept(tcp_pntr _connection, const boost::system::error_code& err)
{
    if (!err) {
        std::cout << "New client connection !!" << std::endl;
        _comm_list.push_back(_connection);
        _connection->read_from_client();
        accept_client();
    }
}

std::vector<tcp_pntr> &Tcp_network::get_commlist()
{
    return _comm_list;
}
