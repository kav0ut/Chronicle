#ifndef ENTITY_HPP
#define ENTITY_HPP
#include <cstdint>

class Entity{
public:
    uint32_t id;
    char username[32];
    char email[255]; 

    Entity();
    Entity(uint32_t,char[],char[]);
};

#endif