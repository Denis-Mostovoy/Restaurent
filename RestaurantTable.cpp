#ifndef RESTAURANTTABLE_H
#define RESTAURANTTABLE_H

#include <iostream>

class RestaurantTable {
private:
    int tableNumber;
    int capacity;
    bool isOccupied;

public:
    // Параметр за замовчуванням вказується ТІЛЬКИ в хедері
    RestaurantTable(int number, int cap = 2);

    // Конструктор без параметрів (VIP стіл)
    RestaurantTable();

    ~RestaurantTable();

    void bookTable();
};

#endif