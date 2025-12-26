//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _LIBLOADER_
#define _LIBLOADER_

#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <algorithm>
#include <iostream>
#include <unistd.h>
#include <list>
#include <iterator>
#include <cstdlib>
#include <dlfcn.h>

#include "Exception.hpp"

template<class T>
class LibLoader
{
    typedef T *(*maker_T)();

    public:
        LibLoader(std::string lib);
        ~LibLoader();

        T *getInstance();

        bool &isOk();

        std::string &getLibPath();

    private:
        std::string _lib_path;
        void *_library;
        bool _ok;
};

#endif
