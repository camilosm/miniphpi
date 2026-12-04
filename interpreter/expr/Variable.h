#ifndef MINIPHPI_VARIABLE_H
#define MINIPHPI_VARIABLE_H

#include <string>

#include "interpreter/expr/SetExpr.h"
#include "interpreter/value/Type.h"

class Variable: public SetExpr{
    public:
        Variable(int line, const std::string& name);
        virtual ~Variable();

        const std::string& getName() { return m_name; }
        virtual Type* expr();
        void setExpr(Type* value);

    private:
        const std::string m_name;
};

#endif // MINIPHPI_VARIABLE_H
