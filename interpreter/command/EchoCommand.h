#ifndef MINIPHPI_ECHO_COMMAND_H
#define MINIPHPI_ECHO_COMMAND_H

#include "interpreter/command/Command.h"
#include "interpreter/expr/Expr.h"

class EchoCommand: public Command{
    public:
        EchoCommand(int line, Expr* expr);
        virtual ~EchoCommand();

        virtual void execute();

    private:
        Expr* m_expr;
};

#endif // MINIPHPI_ECHO_COMMAND_H
