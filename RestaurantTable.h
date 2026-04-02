#ifndef RESTAURANTTABLE_H
#define RESTAURANTTABLE_H

class RestaurantTable {
private:
    int tableNumber;
    int capacity;

public:
    RestaurantTable(int number, int cap = 2);
    ~RestaurantTable();
};

#endif