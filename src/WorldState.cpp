#include "WorldState.hpp"
#include "Pager.hpp"

WorldState::WorldState(std::string file):pager(file){
    world_file = file;
}