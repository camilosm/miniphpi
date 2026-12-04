#ifndef MINIPHPI_CONST_EXPR_H
#define MINIPHPI_CONST_EXPR_H

#include "interpreter/expr/Expr.h"
#include "interpreter/value/Type.h"

class ConstExpr: public Expr{
    public:
        ConstExpr(int line, Type* value);
        virtual ~ConstExpr();

        virtual Type* expr();

    private:
        Type* m_value;
};

#endif // MINIPHPI_CONST_EXPR_H
