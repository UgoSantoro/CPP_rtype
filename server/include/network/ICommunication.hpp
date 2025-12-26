//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _ICOMMUNICATION_
#define _ICOMMUNICATION_

#include <cstdlib>
#include <iostream>

#include "../Exception.hpp"
#include "../Client.hpp"

class Client;

class ICommunication {
    protected:
    public:

        virtual void stop() = 0;
        virtual void set_client(Client *client) = 0;
        virtual void read_from_client() = 0;
        virtual void write_to_client(std::string msg) = 0;

    protected:
};


#endif
