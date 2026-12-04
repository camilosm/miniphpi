#ifndef MINIPHPI_SYNTATIC_ANALYSIS_H
#define MINIPHPI_SYNTATIC_ANALYSIS_H

#include "interpreter/command/AssignCommand.h"
#include "interpreter/command/BlocksCommand.h"
#include "interpreter/command/Command.h"
#include "interpreter/command/EchoCommand.h"
#include "interpreter/command/ForeachCommand.h"
#include "interpreter/command/IfCommand.h"
#include "interpreter/command/WhileCommand.h"
#include "interpreter/expr/BoolExpr.h"
#include "interpreter/expr/ConstExpr.h"
#include "interpreter/expr/Expr.h"
#include "interpreter/expr/Variable.h"
#include "lexical/Lexeme.h"
#include "lexical/LexicalAnalysis.h"
#include "lexical/TokenType.h"

class SyntaticAnalysis {
    public:
        SyntaticAnalysis(LexicalAnalysis& lex);

        Command* start();

    private:
        LexicalAnalysis& m_lex;
        Lexeme m_current;

        void advance();
        void eat(TokenType type);
        void showError();

        BlocksCommand* procCode();
        Command* procStatement();
        IfCommand* procIf();
        WhileCommand* procWhile();
        ForeachCommand* procForeach();
        EchoCommand* procEcho();
        AssignCommand* procAssign();
        BoolExpr* procBoolExpr();
        BoolExpr* procCmpExpr();
        Expr* procExpr();
        Expr* procTerm();
        Expr* procFactor();
        Expr* procArray();
        Expr* procRead();
        Expr* procValue();
        Expr* procAccess();
        Expr* procVarVar();
        ConstExpr* procNumber();
        ConstExpr* procString();
        Variable* procVar();
};

#endif // MINIPHPI_SYNTATIC_ANALYSIS_H
