#ifndef RESTAURANTTABLE_H
#define RESTAURANTTABLE_H

class RestaurantTable {
private:
    int tableNumber;
    int capacity;
    bool isOccupied;
public:
    RestaurantTable(int number, int cap = 2); // Пункт 7 Лаб 2: Параметр за замовчуванням
    RestaurantTable();
    ~RestaurantTable();
    void bookTable();
};

#endif