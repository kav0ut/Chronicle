#ifndef CONSOLE_HPP
#define CONSOLE_HPP

#include "InputBuffer.hpp"
#include "Command.hpp"
#include "WorldState.hpp"
#include <string>

class Console{
    InputBuffer inp;
    Command parser;
    WorldState world_state;
public:
    Console(std::string);
    void App();
};
#endif
