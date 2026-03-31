#include <iostream>
#include "MenuItem.h"
#include "Order.h"

int main() {
    // 5. Перевірка static
    std::cout << "Items at start: " << MenuItem::getTotalItems() << "\n";

    MenuItem burger("Cheeseburger", 120.0, "Food");

    // 1. Копіювання
    MenuItem burgerCopy = burger;

    // 4. Const об'єкт
    const MenuItem water("Water", 25.0, "Drinks");
    water.displayInfo(); // Працює, бо метод const

    // 6. Унарний оператор
    --burger; // Знижка 10 грн

    // 7. Оператор <<
    std::cout << "Modified burger: " << burger << "\n";

    // 6. Бінарний оператор (Order + double tip)
    Order myOrder(101, "Ready", 500.0);
    Order finalOrder = myOrder + 50.0; // Додали чайові

    std::cout << "Total items created: " << MenuItem::getTotalItems() << "\n";

    return 0;
}