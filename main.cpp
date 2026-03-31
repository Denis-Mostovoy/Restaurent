#include <iostream>
#include "MenuItem.h"
#include "Order.h"
#include "RestaurantTable.h"

#include <windows.h> // Додай цей інклюд зверху

int main() {
    SetConsoleOutputCP(CP_UTF8); // Встановлює UTF-8 для консолі
    // Лаб 3: Static
    std::cout << "Start items: " << MenuItem::getTotalItems() << "\n";

    // Лаб 2: Constructors
    MenuItem pizza("Margherita", 250.0, "Pizza");

    // Лаб 3: Copy Constructor
    MenuItem pizzaCopy = pizza;

    // Лаб 3: Const Object
    const MenuItem water("Water", 25.0, "Drinks");
    water.displayInfo();

    // Лаб 3: Unary Operator (--)
    --pizza;

    // Лаб 3: Stream Operator (<<)
    std::cout << "Current item: " << pizza << "\n";

    // Лаб 3: Binary Operator (+)
    Order myOrder(101, "Ready", 500.0);
    Order finalOrder = myOrder + 50.0; // Додали чайові

    std::cout << "End items count: " << MenuItem::getTotalItems() << "\n";

    return 0;
}