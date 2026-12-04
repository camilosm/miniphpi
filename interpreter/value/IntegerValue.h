#ifndef MINIPHPI_INTEGER_VALUE_H
#define MINIPHPI_INTEGER_VALUE_H

#include "interpreter/value/Value.h"

class IntegerValue : public Value<int> {
    public:
        IntegerValue(int value);

        int value() const;

    private:
        int m_value;
};

#endif // MINIPHPI_INTEGER_VALUE_H
