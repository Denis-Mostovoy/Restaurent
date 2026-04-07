#include "Drink.h"

Drink::Drink(int id, std::string name, double price, double volume)
    : MenuItem(id, name, price), volume(volume) {}

void Drink::getDescription() const {
    std::cout << "Напій: " << name << " | Об'єм: " << volume << "л | Ціна: " << price << " грн\n";
}

void Drink::process() const {
    std::cout << "Наливаємо напій у стакан...\n";
}

Drink::~Drink() {
    std::cout << "[Drink] Видалено напій\n";
}