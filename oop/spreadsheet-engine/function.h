#pragma once
#include <string>
#include <vector>
#include <variant>

struct Val;

class Function
{
public:
    Function();
    ~Function();
    Val add();
    Val subtract();
    Val multiply();
    Val divide();
    Val avg();

private:
    std::string name;
    Val *args;
};

/*
What is this class doing? just defining a function? how do you store what a function should do?

*/