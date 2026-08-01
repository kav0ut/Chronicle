#ifndef PAGE_HPP
#define PAGE_HPP

#include <cstdint>
#include "Entity.hpp"
#include <array>

class Page{
public:
    uint32_t page_index;
    std::array<Entity,14> page_entities;
    char dummy[4];

    Page();
};

#endif