#ifndef MINIPHPI_FOREACH_COMMAND_H
#define MINIPHPI_FOREACH_COMMAND_H

#include "interpreter/command/Command.h"
#include "interpreter/expr/Expr.h"
#include "interpreter/expr/Variable.h"

class ForeachCommand: public Command{
    public:
        ForeachCommand(int line, Expr* expr, Command* cmds, Variable* key, Variable* value = nullptr);
        virtual ~ForeachCommand();
        virtual void execute();
    private:
        Expr* m_expr;
        Command* m_cmds;
        Variable* m_key;
        Variable* m_value;
};

#endif // MINIPHPI_FOREACH_COMMAND_H
