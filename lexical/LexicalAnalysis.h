#ifndef MINIPHPI_LEXICAL_ANALYSIS_H
#define MINIPHPI_LEXICAL_ANALYSIS_H

#include <cstdio>

#include "lexical/Lexeme.h"
#include "lexical/SymbolTable.h"

class LexicalAnalysis {
    public:
        LexicalAnalysis(const char* filename);
        ~LexicalAnalysis();

        int line() const;
        Lexeme nextToken();

    private:
        int m_line;
        FILE* m_file;
        SymbolTable m_symbol_table;
};

#endif // MINIPHPI_LEXICAL_ANALYSIS_H
