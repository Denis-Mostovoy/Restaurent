#include "MenuItem.h"

MenuItem::MenuItem(int id, std::string name, double price)
    : BaseEntity(id, name), price(price) {
    std::cout << "[MenuItem] Створено страву: " << this->name << "\n";
}

std::ostream& operator<<(std::ostream& os, const MenuItem& item) {
    os << "Item ID: " << item.id << " | Name: " << item.name << " | Price: " << item.price << " UAH";
    return os;
}

MenuItem::~MenuItem() {
    std::cout << "[MenuItem] Деструктор MenuItem для: " << name << "\n";
}