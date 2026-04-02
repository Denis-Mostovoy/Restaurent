#ifndef ORDER_H
#define ORDER_H

#include "MenuItem.h"

class Order {
private:
    int orderId;
    MenuItem item; // Композиція (об'єкт MenuItem всередині Order)

public:
    Order(int id, const MenuItem& m);
    ~Order();
};

#endif