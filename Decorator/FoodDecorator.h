#ifndef FOOD_DECORATOR_H
#define FOOD_DECORATOR_H

#include "Food.h"
#include <memory>

using namespace std;

// FoodDecorator
// This is the Base Decorator.
//
// It also inherits from Food, which is very important.
//
// It contains another Food object inside it.
//
// Example:
//
//     FoodDecorator
//          |
//          ↓
//        Pizza
//
// Later, a CheeseDecorator can wrap FoodDecorator/Pizza.
//
// The use of unique_ptr means the decorator owns the
// Food object that it wraps.

class FoodDecorator : public Food {
protected:

    // The food object being decorated.
    unique_ptr<Food> food;

public:

    // Constructor receives an existing Food object.
    explicit FoodDecorator(unique_ptr<Food> foodItem)
        : food(move(foodItem)) {
    }

    // Return the wrapped food's description.
    //
    // Concrete decorators will extend this description.
    string getDescription() const override {
        return food->getDescription();
    }

    // Return the wrapped food's price.
    //
    // Concrete decorators will add their own additional price.
    double getPrice() const override {
        return food->getPrice();
    }

    // Virtual destructor.
    ~FoodDecorator() override = default;

};

#endif