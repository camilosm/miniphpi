#ifndef MINIPHPI_SYMBOL_TABLE_H
#define MINIPHPI_SYMBOL_TABLE_H

#include <map>
#include <string>

#include "lexical/TokenType.h"

class SymbolTable {
    public:
        SymbolTable();

        bool contains(const std::string& token) const;
        TokenType find(const std::string& token) const;

    private:
        std::map<std::string, TokenType> m_symbol_table;
};

#endif // MINIPHPI_SYMBOL_TABLE_H
