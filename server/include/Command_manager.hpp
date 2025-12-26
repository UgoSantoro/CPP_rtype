//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _COMMAND_MANAGER_
#define _COMMAND_MANAGER_

#include <cstdlib>
#include <iostream>
#include <map>
#include <vector>
#include "network/INetwork.hpp"
#include "network/ICommunication.hpp"
#include "Client.hpp"
#include "CResult.hpp"

#include "Exception.hpp"

void login(const std::vector<std::string> &value);

class Command_manager
{
    private:
        typedef void (*FnPtr)(CResult *);
    public:

        Command_manager();
        ~Command_manager();
        std::string *Read_data(const std::string &, ICommunication *);

        void exe_command(CResult *res);

    private:

        std::map<int, FnPtr> _cmd_list;
};


#endif
