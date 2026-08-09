#ifndef INVENTORY_H
#define INVENTORY_H

#include <iostream>
#include <string>
using namespace std;

class Inventory {
public:

    bool checkAvailability(const string& foodName) const {

        cout << "[Inventory] Checking availability of: "
             << foodName << '\n';

        bool available = true;

        if (available) {
            cout << "[Inventory] Food is available.\n";
        }
        else {
            cout << "[Inventory] Food is not available.\n";
        }

        return available;
    }
};

#endif