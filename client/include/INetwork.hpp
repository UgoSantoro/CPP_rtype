//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _INETWORK_
#define _INETWORK_

class INetwork
{
    private:
        virtual bool connection() = 0;
        virtual void closing() = 0;

        virtual bool send_to(std::string) = 0;
        virtual std::string receive() = 0;

    private:
};

#endif
