/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** protocol
*/

#ifndef PROTOCOL_HPP_
    #define PROTOCOL_HPP_
    #include <iostream>

    enum CommandType {
        BCT, PPO, PNW, PIC, PFK, EBO,
        ENW,PEX, PBC, PDR, PGT,SGT,SST,
        PIE, PDI, EDI,SEG, SMG, SUC,SBP,
        UNKOWN
    };
    class GraphicalProtocol {
        public:
        GraphicalProtocol();
        ~GraphicalProtocol();
        CommandType check_command(std::string command);
        private:
    };

#endif /* !PROTOCOL_HPP_ */
