#ifndef RESTAURANTMANAGER_H
#define RESTAURANTMANAGER_H

#include <vector>
#include <memory>
#include <string>
#include <algorithm> // Для std::erase_if
#include "MenuItem.h"

class RestaurantManager {
private:
    std::vector<std::shared_ptr<MenuItem>> menu;
    const std::string menuFile = "menu.txt";
    const std::string historyFile = "history.txt";

    void saveToFile();
    void loadFromFile();

public:
    RestaurantManager();
    void addItem(std::shared_ptr<MenuItem> item);
    void removeItem(int id); // Новий метод
    void displayMenu() const;
    void makeOrder(int id);
    void showHistory() const;
};

#endif