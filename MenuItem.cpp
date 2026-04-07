#include "MenuItem.h"

MenuItem::MenuItem(int id, std::string name, double price)
    : BaseEntity(id, name), price(price) {}

void MenuItem::getDescription() const {
    std::cout << "Страва: " << name << " | Ціна: " << price << " грн\n";
}

void MenuItem::process() const {
    std::cout << "Готуємо страву на кухні...\n";
}

MenuItem::~MenuItem() {
    std::cout << "[MenuItem] Видалено страву\n";
}