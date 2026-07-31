#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <string>

class Player{
public:
    unsigned int id;
    std::string username;
    std::string email;
    Player(unsigned int user, std::string uname, std::string mail);
};

#endif