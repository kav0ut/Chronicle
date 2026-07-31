#ifndef CONSOLE_HPP
#define CONSOLE_HPP

#include "InputBuffer.hpp"
#include "Command.hpp"

class Console{
    InputBuffer inp;
    Command parser;
public:
    void App();
};
#endif
