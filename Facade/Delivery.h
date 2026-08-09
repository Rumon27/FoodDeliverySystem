#ifndef DELIVERY_H
#define DELIVERY_H

#include <iostream>
#include <string>

using namespace std;

class Delivery {
public:

    void deliverFood(const string& foodName) const {

        cout << "[Delivery] Assigning delivery for: "
             << foodName << '\n';

        cout << "[Delivery] Delivery assigned successfully.\n";
    }
};

#endif