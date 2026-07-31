#include <string>
#include "Player.hpp"

Player::Player(unsigned int user, std::string uname, std::string mail) {
    id = user;
    username = uname;
    email = mail;
}