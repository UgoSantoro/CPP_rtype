//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _SERVER_
#define _SERVER_

#include <cstdlib>
#include <iostream>
#include "network/INetwork.hpp"
#include "Client.hpp"
#include "Command_manager.hpp"

//--------------------LIB network--------------------
#include "network/asio/Asio_builder.hpp"
//--------------------LIB network--------------------


#include "Exception.hpp"

class Server
{
    public:
        Server();
        void init(int port);
        ~Server();

        INetwork *get_Network();
        Command_manager *get_cmd_manager();

    private:
        INetwork                    *_network;
        std::vector<Client *>        _client_list;
        Command_manager              *_cmd_manager;
        //Database _db;
};

extern Server GServer;

#endif
