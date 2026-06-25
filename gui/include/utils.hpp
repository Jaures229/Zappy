/*
** EPITECH PROJECT, 2024
** B-YEP-400-COT-4-1-zappy-jaures.agossou
** File description:
** utils
*/

#ifndef UTILS_HPP_
    #define UTILS_HPP_
    #include <iostream>
    #include <map>
    #include <string>
    #include <cstring>
    class StringComparator {
        public:
            /**
             * Compares the first n characters of two C-style strings.
             * @param str1 The first string to compare.
             * @param str2 The second string to compare.
             * @param n The maximum number of characters to compare.
             * @return A negative value if str1 is less than str2, zero if they are equal, and a positive value if str1 is greater than str2.
             */
            int compare(const char* str1, const char* str2, size_t n) {
                return std::strncmp(str1, str2, n);
            }

            /**
             * Compares the first n characters of two std::string objects.
             * @param str1 The first string to compare.
             * @param str2 The second string to compare.
             * @param n The maximum number of characters to compare.
             * @return A negative value if str1 is less than str2, zero if they are equal, and a positive value if str1 is greater than str2.
             */
            int compare(const std::string& str1, const std::string& str2, size_t n) {
                return std::strncmp(str1.c_str(), str2.c_str(), n);
            }
    };

    std::map<std::string, int> check_args (int ac, char const *av[]);
    void show_help();
    void check_help(int ac, char **av);
    bool try_int(std::string num);
#endif /* !UTILS_HPP_ */
