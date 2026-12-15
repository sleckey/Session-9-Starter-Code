#ifndef MPAGSCIPHER_CAESARCIPHER_HPP
#define MPAGSCIPHER_CAESARCIPHER_HPP

#include <cstddef>    // std::size_t
#include <string>

/**
 * \file CaesarCipher.hpp
 * \brief Contains the declaration of the CaesarCipher class
 */

/**
 * \brief Class for running the Caesar cipher
 */
class CaesarCipher {
  public:
    // Overloaded constructor
    CaesarCipher(const std::size_t key);

  private:
    // Key to use in the Caesar cipher
    const std::size_t key;
};

#endif
