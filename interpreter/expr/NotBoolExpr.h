#ifndef MINIPHPI_NOT_BOOL_EXPR_H
#define MINIPHPI_NOT_BOOL_EXPR_H

#include "interpreter/expr/BoolExpr.h"

class NotBoolExpr: public BoolExpr{
    public:
        NotBoolExpr(int line, BoolExpr* expr);
        virtual ~NotBoolExpr();
        virtual bool expr();
    private:
        BoolExpr* m_expr;
};

#endif // MINIPHPI_NOT_BOOL_EXPR_H
