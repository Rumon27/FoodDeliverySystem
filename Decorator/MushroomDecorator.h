#ifndef MUSHROOM_DECORATOR_H
#define MUSHROOM_DECORATOR_H

#include "FoodDecorator.h"

using namespace std;

// MushroomDecorator
// Concrete Decorator.
//
// Adds:
//     Description: + Mushroom
//     Price:       + 40 Tk

class MushroomDecorator : public FoodDecorator {
public:

    explicit MushroomDecorator(unique_ptr<Food> foodItem)
        : FoodDecorator(move(foodItem)) {
    }

    // Add Mushroom to the food description.
    string getDescription() const override {
        return food->getDescription() + " + Mushroom";
    }

    // Add Mushroom's price.
    double getPrice() const override {
        return food->getPrice() + 40.0;
    }

};

#endif