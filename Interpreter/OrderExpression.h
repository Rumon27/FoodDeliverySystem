#ifndef ORDER_EXPRESSION_H
#define ORDER_EXPRESSION_H

#include "Expression.h"

// ============================================================
// OrderExpression
// ============================================================
// Terminal Expression.
//
// Represents the rule:
//
//     ORDER500
//
// The rule is satisfied when the order amount is at least
// 500 Tk.
// ============================================================

class OrderExpression : public Expression
{
private:

    // Current order amount.
    double orderAmount;

    // Minimum amount required for the rule.
    static constexpr double MINIMUM_ORDER = 500.0;

public:

    // Constructor.
    OrderExpression(double amount)
        : orderAmount(amount)
    {
    }

    // --------------------------------------------------------
    // Interpret the ORDER500 rule.
    // --------------------------------------------------------

    bool interpret() const override
    {
        return orderAmount >= MINIMUM_ORDER;
    }
};

#endif