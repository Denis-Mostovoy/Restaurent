#include "RestaurantManager.h"
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <algorithm> // Обов'язково для std::remove_if

// 1. Конструктор
RestaurantManager::RestaurantManager() {
    loadFromFile();
}

// 2. Додавання страви
void RestaurantManager::addItem(std::shared_ptr<MenuItem> item) {
    menu.push_back(item);
    saveToFile();
}

// 3. Видалення страви (Виправлено через remove_if)
void RestaurantManager::removeItem(int id) {
    auto initialSize = menu.size();

    menu.erase(std::remove_if(menu.begin(), menu.end(),
        [id](const std::shared_ptr<MenuItem>& item) {
            return item->getId() == id; // Використовуємо геттер з BaseEntity
        }), menu.end());

    if (menu.size() < initialSize) {
        std::cout << "Страву з ID " << id << " видалено успішно.\n";
        saveToFile();
    } else {
        throw std::runtime_error("Страву з ID " + std::to_string(id) + " не знайдено для видалення.");
    }
}

// 4. Показ меню
void RestaurantManager::displayMenu() const {
    if (menu.empty()) {
        std::cout << "Меню порожнє. Зайдіть під адміном, щоб додати страви.\n";
        return;
    }
    for (const auto& item : menu) item->getDescription();
}

// 5. Замовлення
void RestaurantManager::makeOrder(int id) {
    bool found = false;
    for (const auto& item : menu) {
        if (item->getId() == id) {
            std::ofstream out(historyFile, std::ios::app);
            out << "Замовлено: " << item->getName() << " (ID: " << id << ")\n";
            std::cout << "Замовлення прийнято: " << item->getName() << "\n";
            found = true;
            break;
        }
    }
    if (!found) throw std::runtime_error("Страву з ID " + std::to_string(id) + " не знайдено!");
}

// 6. Показ історії
void RestaurantManager::showHistory() const {
    std::ifstream in(historyFile);
    std::string line;
    std::cout << "\n--- ІСТОРІЯ ЗАМОВЛЕНЬ ---\n";
    if (in.peek() == std::ifstream::traits_type::eof()) {
        std::cout << "(порожньо)\n";
        return;
    }
    while (std::getline(in, line)) std::cout << line << "\n";
}

// 7. Збереження у файл
void RestaurantManager::saveToFile() {
    std::ofstream out(menuFile);
    if (!out) return;
    for (const auto& item : menu) {
        out << item->getId() << " " << item->getName() << "\n";
    }
}

// 8. Завантаження з файлу
void RestaurantManager::loadFromFile() {
    std::ifstream in(menuFile);
    if (!in) return;
    int id;
    std::string name;
    while (in >> id >> name) {
        menu.push_back(std::make_shared<MenuItem>(id, name, 100.0));
    }
}