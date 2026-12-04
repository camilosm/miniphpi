#ifndef MINIPHPI_SINGLE_BOOL_EXPR_H
#define MINIPHPI_SINGLE_BOOL_EXPR_H

#include "interpreter/expr/BoolExpr.h"
#include "interpreter/expr/Expr.h"

class SingleBoolExpr: public BoolExpr{
    public:
        enum RelOp{
            Equal = 1,
            NotEqual = 2,
            LowerThan = 3,
            LowerEqual = 4,
            GreaterThan = 5,
            GreaterEqual = 6
        };
        SingleBoolExpr(int line, Expr* left, RelOp op, Expr* right);
        virtual ~SingleBoolExpr();
        virtual bool expr();
    private:
        Expr* m_left;
        RelOp m_op;
        Expr* m_right;
};

#endif // MINIPHPI_SINGLE_BOOL_EXPR_H
