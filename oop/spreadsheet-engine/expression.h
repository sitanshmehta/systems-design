#pragma once
#include <string>
#include <vector>
#include <variant>

struct Location;
struct Val;

struct Function
{
    std::string function_name;
    Val *args;
    Val *function_return;
};

class Expression
{
public:
    Expression();
    ~Expression();
    Val evaluate_expression();

private:
    std::vector<std::variant<Location, int, Function, std::string>> expr;
};