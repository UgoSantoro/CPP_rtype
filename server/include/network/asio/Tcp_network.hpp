//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _TCP_NETWORK_
#define _TCP_NETWORK_

#include <cstdlib>
#include <iostream>
#include <boost/bind.hpp>
#include <boost/shared_ptr.hpp>
#include <boost/asio.hpp>
#include "Tcp_communication.hpp"

using namespace boost::asio;
using boost::asio::ip::tcp;

class Tcp_communication;
typedef boost::shared_ptr<Tcp_communication> tcp_pntr;

class Tcp_network
{
    public:
        Tcp_network(boost::asio::io_service& io_service, int port);
        ~Tcp_network();

        void readfrom_client();
        void writeto_client(std::string &);

        void accept_client();
        void handle_accept(tcp_pntr, const boost::system::error_code&);

        std::vector<tcp_pntr> &get_commlist();
    private:
        tcp_pntr _connection;
        std::vector<tcp_pntr> _comm_list;

        boost::asio::io_service &_io_service;
        tcp::acceptor _acceptor;
        tcp::endpoint _localEndpoint;
};


#endif
