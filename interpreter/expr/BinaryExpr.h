#ifndef MINIPHPI_BINARY_EXPR_H
#define MINIPHPI_BINARY_EXPR_H

#include "interpreter/expr/Expr.h"
#include "interpreter/value/Type.h"

class BinaryExpr: public Expr{
    public:
        enum BinaryOp{
            AddOp = 1,
            SubOp = 2,
            ConcatOp = 3,
            MulOp = 4,
            DivOp = 5,
            ModOp = 6
        };
        BinaryExpr(int line, Expr* left, BinaryOp op, Expr*right);
        virtual ~BinaryExpr();
        virtual Type* expr();
    private:
        Expr* m_left;
        BinaryOp m_op;
        Expr* m_right;
};

#endif // MINIPHPI_BINARY_EXPR_H
