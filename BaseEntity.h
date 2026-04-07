#ifndef BASEENTITY_H
#define BASEENTITY_H

#include <string>
#include <iostream>
#include "IPrintable.h"

class BaseEntity : public IPrintable { // Реалізуємо інтерфейс
protected:
    int id;
    std::string name;

public:
    BaseEntity(int id, std::string name);

    // Віртуальний деструктор (пункт №4)
    virtual ~BaseEntity();

    // Віртуальні функції (пункт №2)
    virtual void getDescription() const;
    virtual void process() const;

    // Реалізація чисто віртуальної функції інтерфейсу (пункт №7)
    void printTechnicalInfo() const override {
        std::cout << "[Tech Info] Entity ID: " << id << "\n";
    }
};

#endif