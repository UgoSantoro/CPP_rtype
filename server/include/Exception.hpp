//
// EPITECH PROJECT, 2019
// Exception
// File description:
// Made by Dev.
//

#ifndef _EXCEPTION_
#define _EXCEPTION_

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <algorithm>
#include <iostream>
#include <exception>

class Exception : public std::exception {
    private:
        std::string     _error;
    protected:
    public:
    Exception(std::string const &error) throw() : _error(error) {}
    ~Exception() {}
    const char *what() const throw() { return (this->_error.c_str()); }
};

#endif /* _EXCEPTION_ */