#ifndef ORDER_FACADE_H
#define ORDER_FACADE_H

#include <iostream>
#include <string>
#include "Inventory.h"
#include "Payment.h"
#include "Kitchen.h"
#include "Delivery.h"
using namespace std;

class OrderFacade {
private:

    Inventory inventory;
    Payment payment;
    Kitchen kitchen;
    Delivery delivery;

public:

    bool placeOrder(
        const string& foodName,
        double amount
    ) const {

        cout << "\n========================================\n";
        cout << "          ORDER PROCESSING\n";
        cout << "========================================\n";

        bool foodAvailable =
            inventory.checkAvailability(foodName);

        if (!foodAvailable) {

            cout << "[OrderFacade] Order cancelled.\n";

            return false;
        }

        bool paymentSuccessful =
            payment.processPayment(amount);

        if (!paymentSuccessful) {

            cout << "[OrderFacade] Order cancelled.\n";

            return false;
        }

        kitchen.prepareFood(foodName);
        delivery.deliverFood(foodName);

        cout << "----------------------------------------\n";
        cout << "[OrderFacade] Order completed successfully!\n";
        cout << "========================================\n";

        return true;
    }
};

#endif