#include "Order.h"

Order::Order(int id, const MenuItem& m) : orderId(id), item(m) {
    std::cout << "[Order] #" << orderId << " створено з позицією: " << "\n";
}

Order::~Order() {
    std::cout << "[Order] #" << orderId << " завершено/видалено\n";
}