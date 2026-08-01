#include "Entity.hpp"
#include <cstring>

Entity::Entity(){};

Entity::Entity(uint32_t i,char u[], char e[]){
    id = i;
    strcpy(username , u);
    strcpy(email , e);
}