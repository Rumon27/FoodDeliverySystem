#include <iostream>
#include <memory>

#include "StudentExpression.h"
#include "OrderExpression.h"
#include "AndExpression.h"

using namespace std;


//
// Our rule:
//
//     STUDENT AND ORDER500
//
// Meaning:
//
//     Customer must be a student
//     AND
//     Order amount must be at least 500 Tk.

int main()
{


    bool isStudent = true;

    double orderAmount = 700.0;


    // ========================================================
    // STEP 1
    // ========================================================
    // Create the STUDENT expression.
    //
    // Because isStudent = true:
    //
    //     STUDENT → true
    // ========================================================

    unique_ptr<Expression> studentExpression =
        make_unique<StudentExpression>(isStudent);


    // ========================================================
    // STEP 2
    // ========================================================
    // Create the ORDER500 expression.
    //
    // Because orderAmount = 700:
    //
    //     700 >= 500
    //
    // Therefore:
    //
    //     ORDER500 → true
    // ========================================================

    unique_ptr<Expression> orderExpression =
        make_unique<OrderExpression>(orderAmount);


    // ========================================================
    // STEP 3
    // ========================================================
    // Combine both expressions using AND.
    //
    // Final expression:
    //
    //     STUDENT AND ORDER500
    // ========================================================

    unique_ptr<Expression> discountRule =
        make_unique<AndExpression>(
            move(studentExpression),
            move(orderExpression)
        );


    // ========================================================
    // STEP 4
    // ========================================================
    // Interpret the complete rule.
    // ========================================================

    bool result = discountRule->interpret();


    // ========================================================
    // STEP 5
    // ========================================================
    // Display the result.
    // ========================================================

    cout << "========================================\n";
    cout << "       DISCOUNT RULE INTERPRETER\n";
    cout << "========================================\n";

    cout << "Customer is Student: "
         << (isStudent ? "YES" : "NO")
         << '\n';

    cout << "Order Amount: "
         << orderAmount
         << " Tk\n\n";


    cout << "Rule: STUDENT AND ORDER500\n";

    if (result)
    {
        cout << "Result: TRUE\n";
        cout << "Discount rule is satisfied.\n";
    }
    else
    {
        cout << "Result: FALSE\n";
        cout << "Discount rule is not satisfied.\n";
    }


    return 0;
}