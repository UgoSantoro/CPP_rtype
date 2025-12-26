/*
** EPITECH PROJECT, 2018
** MAIN
** File description:
** Main for new project
*/

#include "include/Client.hpp"

Client Global_Client;

void print_usage(void)
{
    std::cout << "USAGE:\t./r-type_client" << std::endl << std::endl;
    std::cout << "DESCRIPTION" << std::endl << "\tset connection settings in the program" << std::endl;
}

int main(int ac, char **av)
{
	if (ac != 1 && (std::string(av[1]) == "-h" || std::string(av[1]) == "help"))
	{
		print_usage();
		return 0;
	}
	Global_Client.launch();
    return (0);
}
