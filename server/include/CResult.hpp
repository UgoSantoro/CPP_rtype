//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _CRESULT_
#define _CRESULT_

#include <vector>
#include <bits/stdc++.h>
#include <boost/algorithm/string.hpp>

#include "network/ICommunication.hpp"

#include "Exception.hpp"
#include "Client.hpp"

class CResult {
    public:
        CResult();
        CResult(ICommunication *);
        ~CResult();

        void deserialize(std::string);
        std::string *serialize();

        int get_request_type();
        const std::vector<std::string> get_data();

        Client *get_client();
        ICommunication *get_socket();

        void set_response_type(int);
        void set_msg(std::string);
        std::string get_msg();
    private:
        int _request_type;
        std::vector<std::string> _data;

        ICommunication *_socket;
        Client *_client = NULL;

        int _response_type;
        std::string _msg;
};

#endif
