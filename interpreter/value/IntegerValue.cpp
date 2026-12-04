#include "interpreter/value/IntegerValue.h"

#include "interpreter/value/Type.h"

IntegerValue::IntegerValue(int value)
  : Value(Type::IntegerType), m_value(value) {
}

int IntegerValue::value() const {
    return m_value;
}
