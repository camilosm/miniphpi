#ifndef MINIPHPI_MEMORY_H
#define MINIPHPI_MEMORY_H

#include <map>
#include <string>

#include "interpreter/value/Type.h"

class Memory {
    public:
        static Type* read(const std::string& name);
        static void write(const std::string& name, Type* value);

    private:
        static std::map<std::string, Type*> m_memory;

};

#endif // MINIPHPI_MEMORY_H
