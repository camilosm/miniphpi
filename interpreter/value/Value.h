#ifndef MINIPHPI_VALUE_H
#define MINIPHPI_VALUE_H

#include "interpreter/value/Type.h"

template<class T>
class Value : public Type {
    public:
        virtual T value() const = 0;

    protected:
        Value(Type::ValueType type) : Type(type) {}
};

#endif // MINIPHPI_VALUE_H
