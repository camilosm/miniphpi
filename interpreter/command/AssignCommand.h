#ifndef MINIPHPI_ASSIGN_COMMAND_H
#define MINIPHPI_ASSIGN_COMMAND_H

#include "interpreter/command/Command.h"
#include "interpreter/expr/Expr.h"

class AssignCommand: public Command{
    public:
        enum AssignOp {
            NoAssignOp = 1,
            StdAssignOp = 2,
            AddAssignOp = 3,
            SubAssignOp = 4,
            ConcatAssignOp = 5,
            MulAssignOp = 6,
            DivAssignOp = 7,
            ModAssignOp = 8
        };
        AssignCommand(int line, Expr* left, AssignOp op, Expr* right=nullptr);
        virtual ~AssignCommand();

        virtual void execute();
    private:
        Expr* m_left;
        AssignOp m_op;
        Expr* m_right;
};

#endif // MINIPHPI_ASSIGN_COMMAND_H
