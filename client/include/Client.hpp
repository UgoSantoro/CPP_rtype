/*
** EPITECH PROJECT, 2017
** socket.h
** File description:
** file of the prototype of all library files
*/

#ifndef _CLIENT_
#define _CLIENT_

#include "IGUI.hpp"
#include "INetwork.hpp"

//----------------------GUI-----------------------//
//#include "../sfml/Sfml_GUI.hpp"
//----------------------Network-------------------//
//#include "../boost/Boost_Network.hpp"
//------------------------------------------------//

class Client
{
    public:
        Client();
		~Client();
        void launch();

        INetwork *get_network() { return _network; }
        IGUI *get_gui() { return _gui; }

    private:
        INetwork *_network = NULL;
        IGUI *_gui = NULL;

		//std::vector<IEnnemy> _ennemy_loader;

        std::string _user;
        std::string _password;
};

extern Client Global_Client;

#endif
