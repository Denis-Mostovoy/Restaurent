#include <iostream>
#include "MenuItem.h"
#include "Order.h"
#include "RestaurantTable.h"

int main() {
    // Встановлюємо кодування для коректного виводу (якщо потрібно для Windows)
    // system("chcp 65001");

    std::cout << "========== РЕСТОРАННА СИСТЕМА ЗАПУЩЕНА ==========\n\n";

    {
        // 1. Створюємо позиції в меню (використовуємо різні конструктори)
        MenuItem pizza("Margherita", 250.0, "Pizza"); // Повний конструктор
        MenuItem coffee("Espresso", 45.0);           // Делегований (категорія General)
        MenuItem unknown;                            // Конструктор за замовчуванням

        std::cout << "\n--- Інформація про меню ---\n";
        pizza.displayInfo();
        coffee.displayInfo();
        unknown.displayInfo();

        std::cout << "\n--- Робота зі столиками ---\n";
        // 2. Створюємо столики
        RestaurantTable table1(5, 4);   // Стіл №5 на 4 місця
        RestaurantTable table2(12);     // Стіл №12 на 2 місця (параметр за замовчуванням)
        RestaurantTable vipTable;       // VIP стіл (спеціальний конструктор)

        table1.bookTable();

        std::cout << "\n--- Робота із замовленнями ---\n";
        // 3. Створюємо замовлення
        Order order1(101);              // Нове замовлення (статус New за замовчуванням)
        order1.updateStatus("Cooking");
        order1.updateStatus("Ready");

        std::cout << "\n--- Очищення пам'яті (спрацьовують деструктори) ---\n";
    }

    std::cout << "\n========== ПРОГРАМА ЗАВЕРШЕНА ==========\n";

    return 0;
}