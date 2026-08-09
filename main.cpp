#include <iostream>
#include <iomanip>
#include <memory>
#include <string>
#include "decorator/Pizza.h"
#include "decorator/CheeseDecorator.h"
#include "decorator/ChickenDecorator.h"
#include "decorator/MushroomDecorator.h"

#include "interpreter/StudentExpression.h"
#include "interpreter/OrderExpression.h"
#include "interpreter/AndExpression.h"
#include "facade/OrderFacade.h"
using namespace std;

void printLine() {
    cout << "========================================\n";
}

void displayFoodInfo(const std::unique_ptr<Food>& food) {

    cout << "\n----------------------------------------\n";
    cout << "Current Food: "
              << food->getDescription()
              << '\n';

    cout << "Current Price: "
              << fixed
              << setprecision(2)
              << food->getPrice()
              << " Tk\n";

    cout << "----------------------------------------\n";
}

int main() {

    printLine();
    cout << "       ONLINE FOOD ORDERING SYSTEM\n";
    printLine();

    string customerName;
    char studentChoice;

    cout << "\nEnter customer name: ";
    getline(cin, customerName);

    cout << "Are you a student? (Y/N): ";
    cin >> studentChoice;

    bool isStudent =
        (studentChoice == 'Y' ||
         studentChoice == 'y');

    unique_ptr<Food> food =
        make_unique<Pizza>();

    cout << "\n";
    printLine();
    cout << "              FOOD SELECTED\n";
    printLine();

    displayFoodInfo(food);

    char choice;

    cout << "\nAdd Cheese (+50 Tk)? (Y/N): ";
    cin >> choice;

    if (choice == 'Y' || choice == 'y') {

        food =
            make_unique<CheeseDecorator>(
                move(food)
            );
    }

    cout << "Add Chicken (+80 Tk)? (Y/N): ";
    cin >> choice;

    if (choice == 'Y' || choice == 'y') {

        food =
            make_unique<ChickenDecorator>(
                move(food)
            );
    }

    cout << "Add Mushroom (+40 Tk)? (Y/N): ";
    cin >> choice;

    if (choice == 'Y' || choice == 'y') {

        food =
            make_unique<MushroomDecorator>(
                move(food)
            );
    }

    cout << "\n";
    printLine();
    cout << "          CUSTOMIZED FOOD\n";
    printLine();

    displayFoodInfo(food);

    double subtotal = food->getPrice();

    unique_ptr<Expression> studentExpression =
        make_unique<StudentExpression>(
            isStudent
        );


    unique_ptr<Expression> orderExpression =
        make_unique<OrderExpression>(
            subtotal
        );

    unique_ptr<Expression> discountRule =
        make_unique<AndExpression>(
            move(studentExpression),
            move(orderExpression)
        );

    bool discountEligible =
        discountRule->interpret();

    double discountAmount = 0.0;

    const double DISCOUNT_RATE = 0.10;

    if (discountEligible) {

        discountAmount =
            subtotal * DISCOUNT_RATE;
    }

    double discountAmount = 0.0;

    const double DISCOUNT_RATE = 0.10;

    if (discountEligible) {

        discountAmount =
            subtotal * DISCOUNT_RATE;
    }

    double finalPrice =
        subtotal - discountAmount;

    cout << "\n";
    printLine();
    cout << "             ORDER SUMMARY\n";
    printLine();

    cout << "Customer: "
              << customerName
              << '\n';

    cout << "Food: "
              << food->getDescription()
              << '\n';

    cout << "Subtotal: "
              << fixed
              << setprecision(2)
              << subtotal
              << " Tk\n";

    cout << "Student: "
              << (isStudent ? "YES" : "NO")
              << '\n';

    cout << "Discount Rule: "
              << "STUDENT AND ORDER500"
              << '\n';

    cout << "Discount Eligible: "
              << (discountEligible ? "YES" : "NO")
              << '\n';

    cout << "Discount Amount: "
              << discountAmount
              << " Tk\n";

    cout << "Final Price: "
              << finalPrice
              << " Tk\n";

    cout << "\n";
    printLine();
    cout << "          PLACING YOUR ORDER\n";
    printLine();

    OrderFacade orderFacade;

    bool orderSuccessful =
        orderFacade.placeOrder(
            food->getDescription(),
            finalPrice
        );

    if (orderSuccessful) {

        printLine();

        cout << "       ORDER SUCCESSFULLY COMPLETED!\n";

        printLine();

        cout << "Thank you, "
                  << customerName
                  << "!\n";
    }
    else {

        printLine();

        cout << "          ORDER FAILED\n";

        printLine();
    }


    return 0;
}