#include "RestaurantTable.h"
#include <iostream>

RestaurantTable::RestaurantTable(int number, int cap) : tableNumber(number), capacity(cap) {
    std::cout << "[Table] #" << tableNumber << " готовий на " << capacity << "\n";
}

RestaurantTable::~RestaurantTable() {
    std::cout << "[Table] Стіл #" << tableNumber << " прибрано\n";
}