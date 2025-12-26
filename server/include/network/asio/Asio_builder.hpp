//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _ASIO_BUILDER_
#define _ASIO_BUILDER_

#include <cstdlib>
#include <iostream>
#include <boost/asio.hpp>
#include "../INetwork.hpp"
#include "Tcp_network.hpp"

using namespace boost::asio;
using boost::asio::ip::tcp;

class Tcp_network;

class Asio_builder : public INetwork
{
    public:
        Asio_builder();
        ~Asio_builder();

        void build_network(int port);

        Tcp_network *get_TCPNetwork();

    private:
        Tcp_network *_network;
};


#endif
