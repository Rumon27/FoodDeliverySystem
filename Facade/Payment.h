#ifndef PAYMENT_H
#define PAYMENT_H

#include <iostream>
#include <iomanip>
using namespace std;

class Payment {
public:
    bool processPayment(double amount) const {

        cout << "[Payment] Processing payment: "
             << fixed
             << setprecision(2)
             << amount
             << " Tk\n";

        bool paymentSuccessful = true;

        if (paymentSuccessful) {
            cout << "[Payment] Payment successful.\n";
        }
        else {
            cout << "[Payment] Payment failed.\n";
        }

        return paymentSuccessful;
    }
};

#endif