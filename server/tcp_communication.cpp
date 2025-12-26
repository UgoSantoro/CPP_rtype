//
// EPITECH PROJECT, 2019
// main
// File description:
// Made by Dev.
//

#include "include/network/asio/Tcp_communication.hpp"

Tcp_communication::Tcp_communication(boost::asio::io_service& io_service): _sock(io_service)
{
    std::cout << "Created Tcp connection" << std::endl;
}

tcp_pntr Tcp_communication::create(boost::asio::io_context& io_service)
{
    return tcp_pntr(new Tcp_communication(io_service));
}

tcp::socket& Tcp_communication::socket()
{
    return _sock;
}

void Tcp_communication::set_client(Client *client)
{
    _client = client;
}


void Tcp_communication::stop()
{
    std::cout << "Close socket!"<< std::endl;
    _sock.close();
}

void Tcp_communication::read_from_client()
{
    boost::asio::async_read_until(_sock, _buffer, "\0",
				boost::bind(&Tcp_communication::handle_read,
					    shared_from_this(),
					    boost::asio::placeholders::error,
                        boost::asio::placeholders::bytes_transferred));
}

std::string &Tcp_communication::get_client_msg()
{
    return (_client_msg);
}


void Tcp_communication::handle_read(const boost::system::error_code &err, size_t bytes_transferred)
{
    if (!err) {
        std::ostringstream ss;
        ss << &_buffer;
        std::string _client_msg = ss.str();

        try
        {
            ICommunication* obj = dynamic_cast<ICommunication *>(this);

            GServer.get_cmd_manager()->Read_data(_client_msg, obj);
        }
        catch (std::exception& e)
        {
            read_from_client();
        }
    } else {
        std::cerr << "error: " << err.message() << std::endl;
        this->stop();
    }
}

void Tcp_communication::write_to_client(std::string msg)
{
    printf("Write async\n");

    _sock.async_write_some(
        boost::asio::buffer(msg),
        boost::bind(&Tcp_communication::handle_write,
            shared_from_this(),
            boost::asio::placeholders::error,
            boost::asio::placeholders::bytes_transferred));
}

void Tcp_communication::handle_write(const boost::system::error_code& err, size_t bytes_transferred)
{
    if (!err) {
        printf("End write\n");

        this->read_from_client();
    } else {
        std::cerr << "error: " << err.message() << std::endl;
        this->stop();
    }
}
