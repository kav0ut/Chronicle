#include "Console.hpp"
#include <iostream>

int main(int argc,char* argv[]){
    if (argc != 2) {
        std::cout << "Enter correct amount of filenames.\n";
    }
    std::string file = argv[1];
    Console app(file);
    app.App();
}