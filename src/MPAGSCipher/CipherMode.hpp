#ifndef MPAGSCIPHER_CIPHERMODE_HPP
#define MPAGSCIPHER_CIPHERMODE_HPP

/**
 * \file CipherMode.hpp
 * \brief Contains the declaration of the CipherMode enumeration
 */

/**
 * \enum CipherMode
 * \brief Enumerate the encryption mode of the cipher
 */
enum class CipherMode {
    /// Encrypt the input text
    Encrypt,
    /// Decrypt the input text
    Decrypt
};

#endif
