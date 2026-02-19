#include <string>
#include <vector>
#include <variant>

struct Val;

struct Location
{
    char col;
    int row;
};

struct Function
{
    std::string function_name;
    Val *args;
    Val *function_return;
};

struct Expression
{
    std::vector<std::variant<Location, int, Function>> form;
};

struct Val
{
    std::variant<std::monostate, std::string, Expression> val;
};

class Cell
{
public:
    Cell() {}
    ~Cell() {}
    bool update_cell(Val new_val)
    {
        if (creates_cycle(new_val))
            return false;
        this->val = std::move(new_val);
    }

    bool creates_cycle(Val new_val)
    {
        return false;
    }

private:
    Location location;
    Val val;
    // where is this cell used
    std::vector<Cell> dependents;
    // cells this cell uses
    std::vector<Cell> dependencies;
};
