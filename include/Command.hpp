#include <string>
#include <vector>

#ifndef COMMAND_HPP
#define COMMAND_HPP

class Command{
public:
    bool parse(std::string s);
    std::vector<std::string> cmdWords;
};

#endif