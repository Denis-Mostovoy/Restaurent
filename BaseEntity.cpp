#include "BaseEntity.h"

BaseEntity::BaseEntity(int id, std::string name) : id(id), name(std::move(name)) {}

void BaseEntity::getDescription() const {
    std::cout << "Це базова сутність ресторану: " << name << "\n";
}

void BaseEntity::process() const {
    std::cout << "Обробка базової сутності...\n";
}

BaseEntity::~BaseEntity() {
    std::cout << "[BaseEntity] Видалено: " << name << "\n";
}