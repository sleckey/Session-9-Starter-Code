#include "CaesarCipher.hpp"

#include <cctype>     // std::isdigit
#include <cstddef>    // std::size_t
#include <iostream>
#include <string>

/**
 * \file CaesarCipher.cpp
 * \brief Contains the implementation of the CaesarCipher class
 */

/**
 * \brief Overloaded constructor
 *
 * \param cipherKey The key to use in the Caesar cipher
 */
CaesarCipher::CaesarCipher(const std::size_t cipherKey) : key{cipherKey}
{
}

/**
 * \brief Overloaded constructor
 *
 * \param cipherKey The key to use in the Caesar cipher
 *
 * The key is converted from a string to an unsigned integer.
 * Before doing the conversion we check that the string contains a
 * valid positive integer by looping through each character and checking
 * that it is a digit.
 * The key defaults to 0 (i.e. no encryption) and is overwritten with the
 * supplied and converted value if the checks are successful.
 */
CaesarCipher::CaesarCipher(const std::string& cipherKey) : key{0}
{
    // Loop through each character of the string and check it is a digit
    for (const auto& elem : cipherKey) {
        if (!std::isdigit(elem)) {
            std::cerr
                << "[error] cipher key must be an unsigned long integer for Caesar cipher,\n"
                << "        the supplied key (" << cipherKey
                << ") could not be successfully converted" << std::endl;
            return;
        }
    }

    // Overwrite the default value with the converted one
    key = std::stoul(cipherKey);
}

/**
 * \brief Getter for the key
 *
 * \return The key to use in the Caesar cipher
 */
std::size_t CaesarCipher::getKey() const
{
    return key;
}
