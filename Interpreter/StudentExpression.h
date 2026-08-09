#ifndef STUDENT_EXPRESSION_H
#define STUDENT_EXPRESSION_H

#include "Expression.h"

// ============================================================
// StudentExpression
// ============================================================
// Terminal Expression.
//
// Represents the rule:
//
//     STUDENT
//
// It checks whether the customer is a student.
// ============================================================

class StudentExpression : public Expression
{
private:

    // Stores the customer's student status.
    bool isStudent;

public:

    // Constructor.
    StudentExpression(bool student)
        : isStudent(student)
    {
    }

    // --------------------------------------------------------
    // Interpret the STUDENT rule.
    // --------------------------------------------------------
    //
    // If the customer is a student:
    //
    //     true
    //
    // Otherwise:
    //
    //     false
    // --------------------------------------------------------

    bool interpret() const override
    {
        return isStudent;
    }
};

#endif