#include <iostream>
#include "OrderFacade.h"
using namespace std;

int main() {

    OrderFacade orderFacade;

    string foodName =
        "Pizza + Cheese + Chicken";
    double finalPrice = 430.0;

    bool orderSuccessful =
        orderFacade.placeOrder(
            foodName,
            finalPrice
        );

    cout << "\n========================================\n";

    if (orderSuccessful) {
        cout << "          ORDER SUCCESSFUL\n";
    }
    else {
        cout << "          ORDER FAILED\n";
    }

    cout << "========================================\n";


    return 0;
}