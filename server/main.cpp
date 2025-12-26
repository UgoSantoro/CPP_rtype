//
// EPITECH PROJECT, 2019
// main
// File description:
// Made by Dev.
//

#include "include/Server.hpp"

Server GServer;

void print_usage()
{
    std::cout << "Usage:\n\t./server" << std::endl;
    std::cout << "\nDescription:\n\t\t";
    std::cout << "server to handle" << std::endl;
}

int main(int ac, char **av)
{
    try
    {
        if (ac < 2)
        {
            print_usage();
            return (84);
        }
        GServer.init(std::atoi(av[1]));
    }
    catch (std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << "\n";
    }
    return 0;
}
