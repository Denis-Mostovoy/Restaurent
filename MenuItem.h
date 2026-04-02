#ifndef MENUITEM_H
#define MENUITEM_H

#include "BaseEntity.h"

class MenuItem : public BaseEntity {
protected:
    double price;

public:
    MenuItem(int id, std::string name, double price);

    // Перевантаження оператора виводу (з лаби №3)
    friend std::ostream& operator<<(std::ostream& os, const MenuItem& item);

    virtual ~MenuItem();
};

#endif