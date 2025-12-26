//
// EPITECH PROJECT, 2019
// main
// File description:
// Made by Dev.
//

#include "include/Command_manager.hpp"

void login(CResult *res)
{
    std::string msg = "login!!!\n";

    res->set_msg(msg);
}

std::string *Command_manager::Read_data(const std::string &msg, ICommunication *socket)
{
    CResult res(socket);

    res.deserialize(msg);
    exe_command(&res);

    std::string *data = res.serialize();
    return (data);
}

void Command_manager::exe_command(CResult *res)
{
    std::map<int, FnPtr>::const_iterator iter = _cmd_list.find(res->get_request_type());

    if (iter == _cmd_list.end()) {
        std::string msg = "error!!!\n";
        std::cout << msg;
        return;
    }
    (iter->second)(res);
}

Command_manager::Command_manager()
{
    this->_cmd_list[0] = &login;
}

Command_manager::~Command_manager()
{
}
