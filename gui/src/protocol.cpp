/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** protocol
*/

#include "../include/protocol.hpp"


GraphicalProtocol::GraphicalProtocol()
{

}

GraphicalProtocol::~GraphicalProtocol()
{

}

CommandType GraphicalProtocol::check_command(std::string command)
{
    if (command.substr(0, 3) == "bct") {
        return BCT;
    } else if (command.substr(0, 3) == "ppo") {
        return PPO;
    } else if (command.substr(0, 3) == "pnw") {
        return PNW;
    } else if (command.substr(0, 3) == "pic") {
        return PIC;
    } else if (command.substr(0, 3) == "pfk") {
        return PFK;
    } else if (command.substr(0, 3) == "ebo") {
        return EBO;
    } else if (command.substr(0, 3) == "enw") {
        return ENW;
    } else if (command.substr(0, 3) == "sgt") {
        return SGT;
    } else if (command.substr(0, 3) == "sst") {
        return SST;
    } else if (command.substr(0, 3) == "pdr") {
        return PDR;
    } else if (command.substr(0, 3) == "pbc") {
        return PBC;
    } else if (command.substr(0, 3) == "pie") {
        return PIE;
    } else if (command.substr(0, 3) == "pdi") {
        return PDI;
    } else if (command.substr(0, 3) == "edi") {
        return EDI;
    } else if (command.substr(0, 3) == "seg") {
        return SEG;
    } else if (command.substr(0, 3) == "smg") {
        return SMG;
    } else if (command.substr(0, 3) == "suc") {
        return SUC;
    } else if (command.substr(0, 3) == "SBP") {
        return SBP;
    } else {
        return UNKOWN;
    }
}
