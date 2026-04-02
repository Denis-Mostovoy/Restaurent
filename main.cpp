#include <iostream>
#include "Drink.h"
#include "Order.h"
#include "RestaurantTable.h"

int main() {
    // Встановлення UTF-8 для коректного виводу в деяких терміналах
    system("chcp 65001");

    std::cout << "========== ЛАБОРАТОРНА №4: ООП ==========\n\n";

    {
        std::cout << "--- 1. Створення ієрархії (Base -> MenuItem -> Drink) ---\n";
        Drink cola(1, "Coca-Cola", 45.0, 0.5);
        std::cout << cola << "\n\n";

        std::cout << "--- 2. Демонстрація композиції (Order HAS A MenuItem) ---\n";
        Order myOrder(101, cola);
        std::cout << "\n";

        std::cout << "--- 3. Демонстрація Move Semantics ---\n";
        Drink anotherDrink = std::move(cola); // Виклик Drink(Drink&&)
        std::cout << "\n";

        std::cout << "--- 4. Робота зі столиком (параметри за замовчуванням) ---\n";
        RestaurantTable table(5);
        std::cout << "\n";

        std::cout << "--- 5. Очищення пам'яті (Послідовність деструкторів) ---\n";
    }

    std::cout << "\n========== ПРОГРАМА ЗАВЕРШЕНА ==========\n";
    return 0;
}