#include <string>
#include <unordered_map>
#include <vector>
#ifndef WORLDSTATE_HPP
#define WORLDSTATE_HPP

#include "Player.hpp"
#include "Pager.hpp"
#include <unordered_map>

class WorldState {
public:
    std::vector<Player> players;
    std::unordered_map<unsigned int, int> playerid;
    std::string world_file;
    int count;
    Pager pager;

    WorldState(std::string);
};

#endif
