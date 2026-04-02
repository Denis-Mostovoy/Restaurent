#ifndef DRINK_H
#define DRINK_H

#include "MenuItem.h"

class Drink : public MenuItem {
private:
    double volume;

public:
    Drink(int id, std::string name, double price, double volume);

    // Конструктор переміщення (Move Constructor - вимога лаби)
    Drink(Drink&& other) noexcept;

    // Оператор присвоєння переміщенням (Move Assignment)
    Drink& operator=(Drink&& other) noexcept;

    ~Drink() override;
};

#endif