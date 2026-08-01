#ifndef PAGER_HPP
#define PAGER_HPP

#include "Page.hpp"
#include <cstdint>
#include <fstream>
#include <string>
class Pager {
public:
    Page page;
    std::string world_file;
    std::ifstream wfptr;

    Pager(std::string wf); 
    std::ifstream& entity_slot(uint32_t index);
};

#endif