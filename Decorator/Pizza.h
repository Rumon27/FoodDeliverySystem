#ifndef PIZZA_H
#define PIZZA_H

#include "Food.h"

using namespace std;

// Pizza
// Pizza is a Concrete Component.
//
// It represents the original food item before any additional
// toppings are added.
//
// Base Pizza:
//     Description = Pizza
//     Price       = 300 Tk

class Pizza : public Food {
public:

    // Returns the basic description of the food.
    string getDescription() const override {
        return "Pizza";
    }

    // Returns the base price of the pizza.
    double getPrice() const override {
        return 300.0;
    }

};

#endif