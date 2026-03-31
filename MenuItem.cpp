#include "MenuItem.h"

// Ініціалізація статичної змінної
int MenuItem::totalItems = 0;

MenuItem::MenuItem(std::string n, double p, std::string c) : name(n), price(p), category(c) {
    totalItems++;
}

MenuItem::MenuItem(std::string n, double p) : MenuItem(n, p, "General") {}

MenuItem::MenuItem() : MenuItem("Unknown", 0.0, "None") {}

// 1. Копіювання (this-> по желанию для наочності)
MenuItem::MenuItem(const MenuItem& other) {
    this->name = other.name;
    this->price = other.price;
    this->category = other.category;
    totalItems++;
}

// 2. Переміщення
MenuItem::MenuItem(MenuItem&& other) noexcept
    : name(std::move(other.name)), price(other.price), category(std::move(other.category)) {
    // Ресурси "переїхали", лічильник не міняємо або логіка за вашим вибором
}

MenuItem::~MenuItem() {
    totalItems--;
}

// 4. Демонстрація const
void MenuItem::displayInfo() const {
    std::cout << "Item: " << name << " | " << price << " UAH [" << category << "]\n";
}

// 5. Реалізація static методу
int MenuItem::getTotalItems() {
    return totalItems;
}

// 6. Унарний оператор (зменшення ціни)
MenuItem& MenuItem::operator--() {
    this->price -= 10.0;
    if (this->price < 0) this->price = 0;
    return *this;
}

// 7. Оператор виводу
std::ostream& operator<<(std::ostream& os, const MenuItem& item) {
    os << item.name << " (" << item.price << " грн)";
    return os;
}