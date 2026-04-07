#ifndef DRINK_H
#define DRINK_H

#include "MenuItem.h"

// Модифікатор final - забороняє наслідування від Drink (пункт №5)
class Drink final : public MenuItem {
private:
    double volume;

public:
    Drink(int id, std::string name, double price, double volume);

    void getDescription() const override;
    void process() const override;

    ~Drink() override;
};

#endif