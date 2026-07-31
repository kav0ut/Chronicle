#include <iostream>
#include "../include/Console.hpp"


void Console::App(){
    std::string exitcmd = ".quit";
    InputBuffer inp;
    while(1) {
        std::cout << "ironhold> ";
        std::string cmd;
        std::cin >> cmd;
        inp.setCmd(cmd);
        if (cmd[0] == '.'){
            if (cmd == exitcmd){
                break;
            } else if ( cmd == ".version") {
                std::cout << "Chronicle v0.1 — Ironhold World Engine\n";
            } else if ( cmd == ".status" ) {
                std::cout << " World: offline";
            } else if ( cmd == ".help" ) {
                std::cout << "  .quit       Shut down the world engine\n";
                std::cout << "  .help       Show this message\n";
                std::cout << "  .version    Show engine version\n";
                std::cout << "  .status     Show world status\n";
            } else {
                std::cout << "AppState::UNKNOWN  for unrecognized dot-commands with a hint to try .help\n";
            }
        } else {
            std::cout << "[World command queued: " << cmd<< "]\n";
        }
    }
}
