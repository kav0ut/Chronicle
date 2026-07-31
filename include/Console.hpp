#ifndef CONSOLE_HPP
#define CONSOLE_HPP

#include "InputBuffer.hpp"
#include "Command.hpp"
#include "WorldState.hpp"

class Console{
    InputBuffer inp;
    Command parser;
    WorldState worldstate;
public:
    void App();
};
#endif
