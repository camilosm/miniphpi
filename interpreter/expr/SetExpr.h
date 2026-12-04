#ifndef MINIPHPI_SET_EXPR_H
#define MINIPHPI_SET_EXPR_H

#include "interpreter/expr/Expr.h"
#include "interpreter/value/Type.h"

class SetExpr: public Expr{
    public:
        virtual ~SetExpr(){};

        virtual Type* expr() = 0;
        virtual void setExpr(Type* value) = 0;
        virtual bool writable() { return true;}
    protected:
        SetExpr(int line): Expr(line){};
};

#endif // MINIPHPI_SET_EXPR_H
