/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** Errors
*/

#ifndef ERRORS_HPP_
    #define ERRORS_HPP_
    #include <iostream>
    #include <exception>

    /**
    * @brief Classe représentant une erreur dans le programme.
    * 
    * Cette classe dérive de la classe `std::exception` et permet de
    * gérer et de transmettre des messages d'erreur dans le programme.
    */
    class Error : public std::exception {
    protected:
        /**
        * @brief Message d'erreur associé à l'instance de la classe.
        */
        std::string errorMessage;

    public:
        /**
        * @brief Construit une instance de la classe `Error`.
        *
        * @param message Le message d'erreur à associer à l'instance.
        */
        Error(const std::string& message) : errorMessage(message) {}

        /**
        * @brief Retourne le message d'erreur associé à l'instance.
        *
        * @return Le message d'erreur sous forme de chaîne de caractères C-style.
        */
        const char* what() const noexcept override { return errorMessage.c_str(); }
    };

#endif /* !ERRORS_HPP_ */
