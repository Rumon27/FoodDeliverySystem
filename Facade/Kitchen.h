#ifndef KITCHEN_H
#define KITCHEN_H

#include <iostream>
#include <string>
using namespace std;

class Kitchen {
public:

    void prepareFood(const string& foodName) const {

        cout << "[Kitchen] Preparing: "
             << foodName << '\n';

        cout << "[Kitchen] Food preparation completed.\n";
    }
};

#endif