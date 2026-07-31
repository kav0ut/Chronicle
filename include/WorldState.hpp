#include <vector>
#ifndef WORLDSTATE_HPP
#define WORLDSTATE_HPP

#include "Player.hpp"
#include <unordered_set>

class WorldState {
public:
    std::vector<Player> players;
    std::unordered_set<int> playerid;
};

#endif
