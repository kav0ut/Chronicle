#include <iostream>
#include "Console.hpp"

void execute(Command& cmd,WorldState& world) {
    if (cmd.cmdWords[0] == "SPAWN") {
        if (world.playerid.find(std::stoi(cmd.cmdWords[2])) !=  world.playerid.end()){
            std::cout << "ERROR:   ID IS NOT UNIQUE";
            return;
        } 
        if (world.count>=1400) {
            std::cout << "Max entites, can't spawn anymore\n";
        }
        Player p(std::stoi(cmd.cmdWords[2]),cmd.cmdWords[3],cmd.cmdWords[4]);
        world.players.push_back(p);
        world.playerid[std::stoi(cmd.cmdWords[2])] = world.count;
        world.count++;
        std::cout << "Spawned.\n";
    } else {
        for (const Player p: world.players) {
            std::cout << "[" << p.id <<"] " << p.username << " <" << p.email << ">\n";
        }
        std::cout << world.players.size() << " entities.\n";
    }
}
Console::Console(std::string filename):world_state(filename){}

void Console::App(){
    std::string exitcmd = ".quit";
    while(1) {
        std::cout << "ironhold> ";
        std::string cmd;
        std::getline(std::cin,cmd);
        inp.setCmd(cmd);

        if (cmd[0] == '.'){
            if (cmd == exitcmd){
                std::cout << "Quitting...\n";
                break;
            } else if ( cmd == ".version") {
                std::cout << "Chronicle v0.1 — Ironhold World Engine\n";
            } else if ( cmd == ".status" ) {
                std::cout << " World: online — ironhold.world \n";
            } else if ( cmd == ".help" ) {
                std::cout << "  .quit       Shut down the world engine\n";
                std::cout << "  .help       Show this message\n";
                std::cout << "  .version    Show engine version\n";
                std::cout << "  .status     Show world status\n";
            } else {
                std::cout << "AppState::UNKNOWN   try .help for all system commands\n";
            }
        } else {
            if (parser.parse(cmd)){
                execute(parser,world_state);       
            }
        }
    }
}
