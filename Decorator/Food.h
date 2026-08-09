#ifndef FOOD_H
#define FOOD_H

#include <string>

using namespace std;

// Food
// 
// This is the base component of our Decorator Pattern.
//
// Every food item in our system must provide:
// 1. A description
// 2. A price
//
// Concrete food classes such as Pizza will inherit from this
// class.
//
// Decorators will also inherit from this class. This is the
// key idea that allows us to treat both a normal food item
// and a decorated food item as "Food".


class Food {
public:

    // Returns the name/description of the food.
    virtual string getDescription() const = 0;

    // Returns the price of the food.
    virtual double getPrice() const = 0;

    // Virtual destructor is important when using polymorphism.
    virtual ~Food() = default;
};

#endif