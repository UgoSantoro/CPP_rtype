//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _TCP_COMMUNICATION_
#define _TCP_COMMUNICATION_

#include <cstdlib>
#include <iostream>
#include <boost/asio.hpp>
#include <boost/shared_ptr.hpp>
#include <boost/bind.hpp>
#include <boost/enable_shared_from_this.hpp>
#include "../../Client.hpp"
#include "../../Server.hpp"
#include "../ICommunication.hpp"


using namespace boost::asio;
using boost::asio::ip::tcp;
using namespace std;

class Tcp_communication;
typedef boost::shared_ptr<Tcp_communication> tcp_pntr;

class Tcp_communication : public boost::enable_shared_from_this<Tcp_communication>, public ICommunication
{
    private:
        tcp::socket _sock;
        Client *_client = NULL;

        enum { max_length = 1024 };
        std::string _client_msg;
        boost::asio::streambuf _buffer;

        void handle_read(const boost::system::error_code& err, size_t bytes_transferred);
        void handle_write(const boost::system::error_code& err, size_t bytes_transferred);

    public:
        Tcp_communication(boost::asio::io_context& io_service);
        static tcp_pntr create(boost::asio::io_context& io_service);

        tcp::socket& socket();
        void set_client(Client *);
        void stop();

        void read_from_client();
        std::string &get_client_msg();
        void write_to_client(std::string msg);
};

#endif
