#include "CaesarCipher.hpp"

#include <cctype>     // std::isdigit
#include <cstddef>    // std::size_t
#include <iostream>
#include <string>
#include <vector>

/**
 * \file CaesarCipher.cpp
 * \brief Contains the implementation of the CaesarCipher class
 */

/**
 * \brief Overloaded constructor
 *
 * \param cipherKey The key to use in the Caesar cipher
 */
CaesarCipher::CaesarCipher(const std::size_t cipherKey) :
    key{cipherKey},
    alphabet{'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
             'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'}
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
CaesarCipher::CaesarCipher(const std::string& cipherKey) :
    key{0},
    alphabet{'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
             'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'}
{
    // If no key was supplied, keep the default of 0 (i.e. no encryption)
    if (cipherKey.empty()) {
        return;
    }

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

/**
 * \brief Encrypt or decrypt the provided text using the Caesar cipher
 *
 * The key data member is used as the key.
 *
 * \param inputText The text to encrypt or decrypt
 * \param cipherMode Whether to encrypt or decrypt the input text
 * \return The result of applying the cipher to the input text
 */
std::string CaesarCipher::applyCipher(const std::string& inputText,
                                      const CipherMode cipherMode) const
{
    // Create the output string
    std::string outputText;

    // The alphabet is a data member, so use it directly
    const std::size_t alphabetSize{alphabet.size()};

    // Make sure that the key is in the range 0 - 25
    const std::size_t truncatedKey{key % alphabetSize};

    // Loop over the input text
    char processedChar{'x'};
    for (const auto& origChar : inputText) {
        // For each character in the input text, find the corresponding position in
        // the alphabet by using an indexed loop over the alphabet container
        for (std::size_t i{0}; i < alphabetSize; ++i) {
            if (origChar == alphabet[i]) {
                // Apply the appropriate shift (depending on whether we're encrypting
                // or decrypting) and determine the new character
                // Can then break out of the loop over the alphabet
                if (cipherMode == CipherMode::Encrypt) {
                    processedChar = alphabet[(i + truncatedKey) % alphabetSize];
                } else {
                    processedChar = alphabet[(i + alphabetSize - truncatedKey) %
                                             alphabetSize];
                }
                break;
            }
        }

        // Add the new character to the output text
        outputText += processedChar;
    }

    return outputText;
}
