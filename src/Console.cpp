#include <iostream>
#include "Console.hpp"

void execute(Command& cmd,WorldState& world) {
    if (cmd.cmdWords[0] == "SPAWN") {
        if (world.playerid.find(std::stoi(cmd.cmdWords[2])) !=  world.playerid.end()){
            std::cout << "Error : Duplicate Entry found\n";
            return;
        } 
        Player p(std::stoi(cmd.cmdWords[2]),cmd.cmdWords[3],cmd.cmdWords[4]);
        world.players.push_back(p);
        world.playerid.insert(std::stoi(cmd.cmdWords[2]));
        std::cout << "Spawned.\n";
    } else {
        for (const Player p: world.players) {
            std::cout << "[" << p.id <<"] " << p.username << " <" << p.email << ">\n";
        }
        std::cout << world.players.size() << " entities.\n";
    }
}

void Console::App(){
    std::string exitcmd = ".quit";
    while(1) {
        std::cout << "ironhold> ";
        std::string cmd;
        std::getline(std::cin,cmd);
        inp.setCmd(cmd);

        if (cmd[0] == '.'){
            if (cmd == exitcmd){
                break;
            } else if ( cmd == ".version") {
                std::cout << "Chronicle v0.1 — Ironhold World Engine\n";
            } else if ( cmd == ".status" ) {
                std::cout << " World: online";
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
                execute(parser,worldstate);       
            }
        }
    }
}
