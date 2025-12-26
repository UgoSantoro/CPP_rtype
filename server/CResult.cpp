//
// EPITECH PROJECT, 2019
// main
// File description:
// Made by Dev.
//

#include "include/CResult.hpp"

using namespace std;

CResult::CResult()
{
}

CResult::CResult(ICommunication *socket) : _socket(socket)
{
}

CResult::~CResult()
{
}

void CResult::deserialize(std::string msg)
{
    std::vector<string> data;

    boost::split(data, msg, boost::is_any_of("\t"));
    _request_type = atoi(data.front().c_str());
    data.erase(data.begin());
    _data = data;
}

std::string *CResult::serialize()
{
    std::string *data = new std::string("");
    data->append(std::to_string(_request_type));
    data->append("\t");
    data->append(_msg);
    return (data);
}

int CResult::get_request_type()
{
    return _request_type;
}

const std::vector<std::string> CResult::get_data()
{
    return _data;
}

Client *CResult::get_client()
{
    return _client;
}

ICommunication *CResult::get_socket()
{
    return _socket;
}

void CResult::set_response_type(int type)
{
    _response_type = type;
}

void CResult::set_msg(std::string msg)
{
    _msg = msg;
}

std::string CResult::get_msg()
{
    return _msg;
}
