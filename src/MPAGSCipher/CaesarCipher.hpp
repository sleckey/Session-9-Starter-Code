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
    explicit CaesarCipher(const std::size_t key);

    // Overloaded constructor
    explicit CaesarCipher(const std::string& cipherKey);

    // Getter for the key
    std::size_t getKey() const;

  private:
    // Key to use in the Caesar cipher
    std::size_t key;
};

#endif
