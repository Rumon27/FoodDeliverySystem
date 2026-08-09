#ifndef CHICKEN_DECORATOR_H
#define CHICKEN_DECORATOR_H

#include "FoodDecorator.h"

using namespace std;

// ChickenDecorator
// Concrete Decorator.
//
// Adds:
//     Description: + Chicken
//     Price:       + 80 Tk

class ChickenDecorator : public FoodDecorator {
public:

    explicit ChickenDecorator(unique_ptr<Food> foodItem)
        : FoodDecorator(move(foodItem)) {
    }

    // Add Chicken to the food description.
    string getDescription() const override {
        return food->getDescription() + " + Chicken";
    }

    // Add Chicken's price.
    double getPrice() const override {
        return food->getPrice() + 80.0;
    }

};

#endif