#ifndef EXPRESSION_H
#define EXPRESSION_H

// ============================================================
// Abstract Expression
// ============================================================
// This is the base class of the Interpreter Pattern.
//
// Every expression must implement interpret().
//
// interpret() returns:
//     true  -> rule is satisfied
//     false -> rule is not satisfied
// ============================================================

class Expression
{
public:

    // Pure virtual function.
    // Every child expression must implement this.
    virtual bool interpret() const = 0;

    // Virtual destructor.
    virtual ~Expression() = default;
};

#endif