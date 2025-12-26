//
// EPITECH PROJECT, 2019
// arcade
// File description:
// Made by Dev.
//

#ifndef _IGUI_
#define _IGUI_

#include <iostream>
#include <vector>

#include "Exception.hpp"

class IGUI
{
    private:
    void    disp_contact();
    void    disp_profile();
    void    disp_button();
    void    disp_loading();

    private:
    int incall = 0;
    bool        stcall;
    std::vector <std::pair<int, int>>    image_pos;
};

#endif
