#ifndef MINIPHPI_BLOCKS_COMMAND_H
#define MINIPHPI_BLOCKS_COMMAND_H

#include <list>

#include "interpreter/command/Command.h"

class BlocksCommand: public Command{
    public:
        BlocksCommand(int line);
        virtual ~BlocksCommand();

        void addCommand(Command* cmd);
        virtual void execute();

    private:
        std::list<Command*> m_cmds;

};

#endif // MINIPHPI_BLOCKS_COMMAND_H
