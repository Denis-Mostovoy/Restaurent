#include "RestaurantTable.h"
#include <iostream>

RestaurantTable::RestaurantTable(int number, int cap) : tableNumber(number), capacity(cap), isOccupied(false) {
    std::cout << "[Table] #" << tableNumber << " створено на " << capacity << " місць\n";
}

RestaurantTable::RestaurantTable() : RestaurantTable(0, 4) { // Делегування (VIP стіл)
}

RestaurantTable::~RestaurantTable() {
    std::cout << "[Table] #" << tableNumber << " видалено\n";
}

void RestaurantTable::bookTable() {
    isOccupied = true;
    std::cout << "Стіл #" << tableNumber << " тепер зайнятий.\n";
}