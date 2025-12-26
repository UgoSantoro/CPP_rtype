//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _CLIENT_
#define _CLIENT_

#include "./network/ICommunication.hpp"

#include "Exception.hpp"

class ICommunication;

class Client
{
    public:
        Client(std::string login, std::string ip) : _login(login), _ip(ip) {}
        std::string &get_login() {return _login; }
        void set_login(std::string log) {  _login = log; }
        std::string &get_ip() {return _ip; }

    private:
        std::string _login;
        std::string _ip;
        ICommunication *_socket = NULL;

};

#endif
