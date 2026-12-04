#ifndef MINIPHPI_VAR_VAR_EXPR_H
#define MINIPHPI_VAR_VAR_EXPR_H

#include <string>

#include "interpreter/expr/Expr.h"
#include "interpreter/expr/SetExpr.h"
#include "interpreter/value/Type.h"

class VarVarExpr: public SetExpr{
    public:
        VarVarExpr(int line, Expr* varvar);
        virtual ~VarVarExpr();

        virtual Type* expr();
        virtual void setExpr(Type* value);

    private:
        virtual std::string process();
        Expr* m_varvar;

};

#endif // MINIPHPI_VAR_VAR_EXPR_H
