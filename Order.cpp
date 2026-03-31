#include "Order.h"
#include <iostream>

Order::Order(int id, std::string s, double price) : orderId(id), status(s), totalPrice(price) {}

Order::Order(int id) : Order(id, "Pending", 0.0) {}

Order::~Order() {}

// Реалізація бінарного оператора
Order Order::operator+(double tip) const {
    return Order(this->orderId, this->status, this->totalPrice + tip);
}