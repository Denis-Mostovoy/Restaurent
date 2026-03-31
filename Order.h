#ifndef ORDER_H
#define ORDER_H

#include <string>

class Order {
private:
    int orderId;
    std::string status;
    double totalPrice; // Додайте це поле для логіки операторів

public:
    Order(int id, std::string s, double price);
    Order(int id);
    ~Order();

    // 6. Бінарний оператор (Додавання чайових до суми замовлення)
    Order operator+(double tip) const;
};

#endif