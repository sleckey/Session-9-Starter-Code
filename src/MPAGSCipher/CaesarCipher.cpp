#include "CaesarCipher.hpp"

#include <cstddef>    // std::size_t

/**
 * \file CaesarCipher.cpp
 * \brief Contains the implementation of the CaesarCipher class
 */

/**
 * \brief Overloaded constructor
 *
 * \param key The key to use in the Caesar cipher
 */
CaesarCipher::CaesarCipher(const std::size_t cipherKey) : key{cipherKey}
{
}
