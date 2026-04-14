#include "RestaurantManager.h"
#include <fstream>
#include <iostream>
#include <stdexcept>

RestaurantManager::RestaurantManager() {
    loadFromFile();
}

void RestaurantManager::addItem(std::shared_ptr<MenuItem> item) {
    menu.push_back(item);
    saveToFile();
}

void RestaurantManager::displayMenu() const {
    if (menu.empty()) {
        std::cout << "Меню порожнє. Зайдіть під адміном, щоб додати страви.\n";
        return;
    }
    for (const auto& item : menu) item->getDescription();
}

void RestaurantManager::makeOrder(int id) {
    bool found = false;
    for (const auto& item : menu) {
        if (item->getId() == id) { // Перевірка по реальному ID
            std::ofstream out(historyFile, std::ios::app);
            out << "Замовлено: " << item->getName() << " (ID: " << id << ")\n";
            std::cout << "Замовлення прийнято: " << item->getName() << "\n";
            found = true;
            break;
        }
    }
    if (!found) throw std::runtime_error("Страву з ID " + std::to_string(id) + " не знайдено!");
}

void RestaurantManager::saveToFile() {
    std::ofstream out(menuFile);
    for (const auto& item : menu) {
        // Записуємо ID та Назву через пробіл
        out << item->getId() << " " << item->getName() << "\n";
    }
}

void RestaurantManager::loadFromFile() {
    std::ifstream in(menuFile);
    int id;
    std::string name;
    while (in >> id >> name) {
        menu.push_back(std::make_shared<MenuItem>(id, name, 100.0));
    }
}

void RestaurantManager::showHistory() const {
    std::ifstream in(historyFile);
    std::string line;
    std::cout << "\n--- ІСТОРІЯ ЗАМОВЛЕНЬ ---\n";
    if (in.peek() == std::ifstream::traits_type::eof()) std::cout << "(порожньо)\n";
    while (std::getline(in, line)) std::cout << line << "\n";
}