#ifndef MENUITEM_H
#define MENUITEM_H

#include "BaseEntity.h"

class MenuItem : public BaseEntity {
protected:
    double price;

public:
    MenuItem(int id, std::string name, double price);

    // Перевизначення (Override) - пункт №3
    void getDescription() const override;
    void process() const override;

    virtual ~MenuItem();
};

#endif