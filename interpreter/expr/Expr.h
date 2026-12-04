#ifndef MINIPHPI_EXPR_H
#define MINIPHPI_EXPR_H

#include "interpreter/value/Type.h"

class Expr{
    public:
        virtual ~Expr(){}
        int line() const{
            return m_line;
        }
        virtual Type* expr() = 0;
        virtual bool writable() { return false;}
    protected:
        Expr(int line): m_line(line){}

    private:
        int m_line;
};

#endif // MINIPHPI_EXPR_H
