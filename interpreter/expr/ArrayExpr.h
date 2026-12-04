#ifndef MINIPHPI_ARRAY_EXPR_H
#define MINIPHPI_ARRAY_EXPR_H

#include <map>

#include "interpreter/expr/Expr.h"
#include "interpreter/value/Type.h"

class ArrayExpr: public Expr{
    public:
        ArrayExpr(int line);
        virtual ~ArrayExpr();

        virtual void insert(Expr* key, Expr* value);
        virtual Type* expr();
    private:
        std::map<Expr*,Expr*> m_array;
};

#endif // MINIPHPI_ARRAY_EXPR_H
