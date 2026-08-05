#include "Command.hpp"
#include <sstream>
#include <iostream>
#include <string>
#include <vector>

bool Command::parse(std::string s){

    std::istringstream stream(s);
    std::string word;
    std::vector<std::string> parsed;
    while (stream >> word){
        parsed.push_back(word);
    }
    cmdWords = parsed;
    if (parsed.size()<2){
        std::cout << "ParseResult::SYNTAX_ERROR UNKNOWN COMMAND\n";;
        return false;
    }

    if (parsed[0] == "SPAWN" && parsed[1] == "PLAYER"){
            if (parsed.size()!=5) {
                std::cout << "Error :   Wrong no. of arguments\n";
                return false;
            } 

            if (std::stoi(parsed[2]) <= 0) {
                std::cout << "Error :   Id must be positive\n";
                return false;
            } 
            if(parsed[3].length() >32) {
                std::cout << "Error :   username too long(max 32 chars).\n";
                return false;
            } 
            if(parsed[4].length()>255) {
                std::cout << "Error :   email too long(max 255 chars).\n";
                return false;
            }
            return true;
        
    } else if (parsed[0] == "LIST" && parsed[1] == "PLAYERS") {
        if (parsed.size()!=2) {
            std::cout << "Error :   Wrong No. of arguments given\n";
            return false;
        }
        return true;
    }
    std::cout << "ParseResult::SYNTAX_ERROR UNKNOWN COMMAND\n";
    return false;
}

