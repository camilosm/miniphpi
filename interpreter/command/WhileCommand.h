#ifndef MINIPHPI_WHILE_COMMAND_H
#define MINIPHPI_WHILE_COMMAND_H

#include "interpreter/command/Command.h"
#include "interpreter/expr/BoolExpr.h"

class WhileCommand: public Command{
    public:
        WhileCommand(int line, BoolExpr* cond, Command* cmds);
        virtual ~WhileCommand();

        virtual void execute();

    private:
        BoolExpr* m_cond;
        Command* m_cmds;
};

#endif // MINIPHPI_WHILE_COMMAND_H
