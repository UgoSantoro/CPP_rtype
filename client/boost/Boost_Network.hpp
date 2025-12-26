//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _BOOST_NETWORK_
#define _BOOST_NETWORK_

#include <stdio.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <string.h>
#include <algorithm>
#include <iostream>
#include <netinet/in.h>
#include <netinet/ip.h>
#include <arpa/inet.h>
#include "../include/INetwork.hpp"

using namespace std;

class Boost_Network : public INetwork
{
    private:
		Boost_Network();
		~Boost_Network();

		void set_NetworkSettings(int port, std::string address);

        bool connection();
        void closing();

        bool send_to(std::string);
        string receive(int);

    private:
		int _socket;
		int _port;
		string _address;
		struct sockaddr_in _server;

};

#endif
