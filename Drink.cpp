#include "Drink.h"

Drink::Drink(int id, std::string name, double price, double volume)
    : MenuItem(id, name, price), volume(volume) {
    std::cout << "[Drink] Створено напій: " << this->name << " (" << volume << "L)\n";
}

Drink::Drink(Drink&& other) noexcept
    : MenuItem(std::move(other)), volume(other.volume) {
    other.volume = 0;
    std::cout << "[Drink] Move Constructor для: " << this->name << "\n";
}

Drink& Drink::operator=(Drink&& other) noexcept {
    if (this != &other) {
        MenuItem::operator=(std::move(other));
        volume = other.volume;
        other.volume = 0;
    }
    std::cout << "[Drink] Move Assignment для: " << this->name << "\n";
    return *this;
}

Drink::~Drink() {
    std::cout << "[Drink] Деструктор Drink\n";
}