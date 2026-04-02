#include "BaseEntity.h"

BaseEntity::BaseEntity(int id, std::string name) : id(id), name(std::move(name)) {
    std::cout << "[BaseEntity] Створено об'єкт: " << this->name << "\n";
}

BaseEntity::BaseEntity(const BaseEntity& other) : id(other.id), name(other.name) {
    std::cout << "[BaseEntity] Копіювання об'єкта: " << name << "\n";
}

BaseEntity& BaseEntity::operator=(const BaseEntity& other) {
    if (this != &other) {
        id = other.id;
        name = other.name;
    }
    std::cout << "[BaseEntity] Оператор присвоєння для: " << name << "\n";
    return *this;
}

BaseEntity::~BaseEntity() {
    std::cout << "[BaseEntity] Деструктор: " << name << "\n";
}