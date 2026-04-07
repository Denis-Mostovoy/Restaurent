#include <iostream>
#include <vector>
#include "Drink.h"

// Функція для демонстрації поліморфізму через посилання (пункт №6)
void showDescription(const BaseEntity& entity) {
    entity.getDescription(); // Викличе метод того класу, чий об'єкт передано
}

int main() {
    system("chcp 65001");
    std::cout << "========== ЛАБОРАТОРНА №5: ПОЛІМОРФІЗМ ==========\n\n";

    // 1. Створюємо об'єкти
    MenuItem pizza(101, "Carbonara", 180.0);
    Drink wine(202, "Merlot", 450.0, 0.75);

    std::cout << "--- 1. Динамічний поліморфізм через вказівник (пункт №3) ---\n";
    BaseEntity* ptr = &wine;
    ptr->getDescription(); // Викличе метод Drink, хоча вказівник BaseEntity
    ptr->process();
    std::cout << "\n";

    std::cout << "--- 2. Динамічний поліморфізм через посилання (пункт №6) ---\n";
    showDescription(pizza);
    showDescription(wine);
    std::cout << "\n";

    std::cout << "--- 3. Використання інтерфейсу IPrintable (пункт №8) ---\n";
    IPrintable* interfacePtr = &pizza;
    interfacePtr->printTechnicalInfo();
    std::cout << "\n";

    std::cout << "--- 4. Статична прив'язка (пояснення) ---\n";
    /*
       Статична прив'язка відбулася б, якби методи getDescription()
       НЕ БУЛИ віртуальними. Тоді ptr->getDescription() завжди
       викликав би метод BaseEntity, ігноруючи реальний тип об'єкта.
    */
    std::cout << "Методи позначені virtual, тому ми уникаємо статичної прив'язки.\n\n";

    std::cout << "--- 5. Очищення (Virtual Destructors в дії) ---\n";
    // Тут деструктори спрацюють автоматично при виході з області видимості
    return 0;
}