#ifndef MINIPHPI_ACCESS_EXPR_H
#define MINIPHPI_ACCESS_EXPR_H

#include <string>

#include "interpreter/expr/Expr.h"
#include "interpreter/expr/SetExpr.h"
#include "interpreter/value/ArrayValue.h"
#include "interpreter/value/Type.h"

class AccessExpr: public SetExpr{
    public:
        AccessExpr(int line, Expr* base, Expr* index = nullptr);
        virtual ~AccessExpr();
        virtual Type* expr();
        virtual void setExpr(Type* value);
    private:
        Expr* m_base;
        Expr* m_index;
};

#endif // MINIPHPI_ACCESS_EXPR_H
