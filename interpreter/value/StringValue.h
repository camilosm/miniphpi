#ifndef MINIPHPI_STRING_VALUE_H
#define MINIPHPI_STRING_VALUE_H

#include <string>

#include "interpreter/value/Value.h"

class StringValue : public Value<std::string> {
    public:
        StringValue(std::string value);

        std::string value() const;

    private:
        std::string m_value;
};

#endif // MINIPHPI_STRING_VALUE_H
