#ifndef MINIPHPI_UNARY_EXPR_H
#define MINIPHPI_UNARY_EXPR_H

#include "interpreter/expr/Expr.h"
#include "interpreter/value/Type.h"

class UnaryExpr: public Expr{
    public:
        enum UnaryOp{
            PreIncOp = 1,
            PreDecOp = 2,
            PosIncOp = 3,
            PosDecOp = 4
        };
        UnaryExpr(int line, Expr* expr, UnaryOp op);
        virtual ~UnaryExpr();
        virtual Type* expr();
    private:
        Expr* m_expr;
        UnaryOp m_op;
};

#endif // MINIPHPI_UNARY_EXPR_H
