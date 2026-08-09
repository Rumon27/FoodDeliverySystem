#ifndef CHEESE_DECORATOR_H
#define CHEESE_DECORATOR_H

#include "FoodDecorator.h"

using namespace std;

// CheeseDecorator
// This is a Concrete Decorator.
//
// It adds:
//     Description: + Cheese
//     Price:       + 50 Tk
//
// It does not modify the original Pizza class.
//
// Instead, it wraps an existing Food object.

class CheeseDecorator : public FoodDecorator {
public:

    // Pass the existing food to the base FoodDecorator.
    explicit CheeseDecorator(unique_ptr<Food> foodItem)
        : FoodDecorator(move(foodItem)) {
    }

    // Add " + Cheese" to the existing description.
    string getDescription() const override {
        return food->getDescription() + " + Cheese";
    }

    // Add the price of cheese.
    double getPrice() const override {
        return food->getPrice() + 50.0;
    }

};

#endif