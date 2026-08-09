#ifndef AND_EXPRESSION_H
#define AND_EXPRESSION_H

#include "Expression.h"
#include <memory>

using namespace std;

class AndExpression : public Expression
{
private:

    // Left side of the AND expression.
    unique_ptr<Expression> left;

    // Right side of the AND expression.
    unique_ptr<Expression> right;

public:

    // Constructor.
    //
    // Receives two expressions that we want to combine.
    AndExpression(
        unique_ptr<Expression> leftExpression,
        unique_ptr<Expression> rightExpression
    )
        : left(move(leftExpression)),
          right(move(rightExpression))
    {
    }

    // --------------------------------------------------------
    // Interpret the AND expression.
    // --------------------------------------------------------
    //
    // Example:
    //
    // STUDENT AND ORDER500
    //
    // becomes:
    //
    // student.interpret()
    //          &&
    // order.interpret()
    //
    // --------------------------------------------------------

    bool interpret() const override
    {
        return left->interpret() && right->interpret();
    }
};

#endif