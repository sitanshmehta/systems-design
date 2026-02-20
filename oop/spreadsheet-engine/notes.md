General
- Recursion / tree needed for
    - evaluate expressions
    - cell dependency graoh
- A cell can have nothing, a string, a number, or a formula
- A formula could be a location, number
-- too many layers? EX:
    - evaluate(Val)
        → if Formula
            → evaluate(Formula)
                    → if Location → lookup cell
                    → if int → return
                    → if Function → evaluate function
