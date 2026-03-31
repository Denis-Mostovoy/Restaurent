#ifndef MENUITEM_H
#define MENUITEM_H

#include <iostream>
#include <string>

class MenuItem {
private:
    std::string name;
    double price;
    std::string category;
    static int totalItems; // Пункт 5: Статичне поле

public:
    MenuItem(std::string n, double p, std::string c);
    MenuItem(std::string n, double p);
    MenuItem();

    // 1. Конструктор копіювання
    MenuItem(const MenuItem& other);

    // 2. Конструктор переміщення
    MenuItem(MenuItem&& other) noexcept;

    ~MenuItem();

    // 4. Const метод (не змінює об'єкт)
    void displayInfo() const;

    // 5. Static метод
    static int getTotalItems();

    // 6. Перевантаження унарного оператора (наприклад, знижка -10%)
    MenuItem& operator--();

    // 7. Дружні оператори виводу/вводу
    friend std::ostream& operator<<(std::ostream& os, const MenuItem& item);
};

#endif