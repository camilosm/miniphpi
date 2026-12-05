CXX=g++
CPPFLAGS=-I. -MMD -MP
CXXFLAGS=-g -ggdb -O2 -Wall

.PHONY: all clean test debug

TARGET=mphpi
SRCS=mphpi.cpp \
    lexical/SymbolTable.cpp \
    lexical/LexicalAnalysis.cpp \
    syntatic/SyntaticAnalysis.cpp \
    interpreter/util/Memory.cpp \
    interpreter/value/ArrayValue.cpp \
    interpreter/value/IntegerValue.cpp \
    interpreter/value/StringValue.cpp \
    interpreter/expr/AccessExpr.cpp \
    interpreter/expr/ArrayExpr.cpp \
    interpreter/expr/BinaryExpr.cpp \
    interpreter/expr/CompositeBoolExpr.cpp \
    interpreter/expr/ConstExpr.cpp \
    interpreter/expr/NotBoolExpr.cpp \
    interpreter/expr/ReadExpr.cpp \
    interpreter/expr/SingleBoolExpr.cpp \
    interpreter/expr/UnaryExpr.cpp \
    interpreter/expr/Variable.cpp \
    interpreter/expr/VarVarExpr.cpp \
    interpreter/command/AssignCommand.cpp \
    interpreter/command/BlocksCommand.cpp \
    interpreter/command/EchoCommand.cpp \
    interpreter/command/ForeachCommand.cpp \
    interpreter/command/IfCommand.cpp \
    interpreter/command/WhileCommand.cpp

BUILD=build
OBJS=$(SRCS:%.cpp=$(BUILD)/%.o)
DEPS=$(OBJS:.o=.d)

all: $(TARGET)
	@echo "Done!"

clean:
	@echo "Cleaning..."
	@rm -rf $(TARGET) $(BUILD)
	@echo "Done!"

test: $(TARGET)
	@echo "Testing:"
	@(cd tests; ./test.sh)
	@echo "Done!"

debug: $(TARGET)
	@echo "Debugging:"
	@(cd tests; ./test.sh --debug)
	@echo "Done!"

$(TARGET): $(OBJS)
	@echo "Linking..."
	@$(CXX) -o $(TARGET) $(OBJS)

$(BUILD)/%.o: %.cpp
	@echo "Compiling $<"
	@mkdir -p $(@D)
	@$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c -o $@ $<

-include $(DEPS)
