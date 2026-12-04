#ifndef MINIPHPI_LEXEME_H
#define MINIPHPI_LEXEME_H

#include <string>

#include "lexical/TokenType.h"

struct Lexeme {
    std::string token;
    TokenType type;

    Lexeme() : token(""), type(TKN_END_OF_FILE) {}

    std::string str() const {
        return "(\"" + token + "\", " + tt2str(type) + ")";
    }
};

#endif // MINIPHPI_LEXEME_H
