#include "interpreter/value/StringValue.h"

#include "interpreter/value/Type.h"

StringValue::StringValue(std::string value)
  : Value(Type::StringType), m_value(value) {
}

std::string StringValue::value() const {
    return m_value;
}
