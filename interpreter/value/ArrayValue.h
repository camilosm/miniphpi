#ifndef MINIPHPI_ARRAY_VALUE_H
#define MINIPHPI_ARRAY_VALUE_H

#include <map>
#include <string>

#include "interpreter/value/Type.h"
#include "interpreter/value/Value.h"

class ArrayValue : public Value<std::map<std::string, Type*>> {
    public:
        ArrayValue(const std::map<std::string, Type*>& value);

        std::map<std::string, Type*> value() const;

    private:
        std::map<std::string, Type*> m_value;
};

#endif // MINIPHPI_ARRAY_VALUE_H
