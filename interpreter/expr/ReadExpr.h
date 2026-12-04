#ifndef MINIPHPI_READ_EXPR_H
#define MINIPHPI_READ_EXPR_H

#include "interpreter/expr/Expr.h"
#include "interpreter/value/Type.h"

class ReadExpr: public Expr{
    public:
        ReadExpr(int line, Expr* msg);
        virtual ~ReadExpr();

        virtual Type* expr();

    private:
        Expr* m_msg;

};

#endif // MINIPHPI_READ_EXPR_H
