#include <iostream>
#include <memory>
#include <iomanip>

#include "Pizza.h"
#include "CheeseDecorator.h"
#include "ChickenDecorator.h"
#include "MushroomDecorator.h"

using namespace std;

int main() {

    // ========================================================
    // STEP 1: Create the base food
    // ========================================================

    unique_ptr<Food> food = make_unique<Pizza>();

    cout << "Initial Food:\n";
    cout << "Description: "
         << food->getDescription() << '\n';

    cout << "Price: "
         << food->getPrice() << " Tk\n\n";


    // STEP 2: Add Cheese
    //
    // Pizza
    //   ↓
    // Cheese
    //
    // Price:
    // 300 + 50 = 350 Tk

    food = make_unique<CheeseDecorator>(move(food));

    cout << "After adding Cheese:\n";
    cout << "Description: "
         << food->getDescription() << '\n';

    cout << "Price: "
         << food->getPrice() << " Tk\n\n";


    // STEP 3: Add Chicken
    //
    // Pizza
    //   ↓
    // Cheese
    //   ↓
    // Chicken
    //
    // Price:
    // 300 + 50 + 80 = 430 Tk

    food = make_unique<ChickenDecorator>(move(food));

    cout << "After adding Chicken:\n";
    cout << "Description: "
         << food->getDescription() << '\n';

    cout << "Price: "
         << food->getPrice() << " Tk\n\n";


    // STEP 4: Add Mushroom
    //
    // Pizza
    //   ↓
    // Cheese
    //   ↓
    // Chicken
    //   ↓
    // Mushroom
    //
    // Price:
    // 300 + 50 + 80 + 40 = 470 Tk

    food = make_unique<MushroomDecorator>(move(food));

    cout << "After adding Mushroom:\n";
    cout << "Description: "
         << food->getDescription() << '\n';

    cout << "Price: "
         << food->getPrice() << " Tk\n\n";


    // FINAL ORDER

    cout << "========================================\n";
    cout << "           FINAL FOOD ORDER\n";
    cout << "========================================\n";

    cout << "Food: "
         << food->getDescription() << '\n';

    cout << "Total Price: "
         << fixed
         << setprecision(2)
         << food->getPrice()
         << " Tk\n";

    cout << "========================================\n";

    return 0;
}