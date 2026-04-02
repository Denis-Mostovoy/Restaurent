#ifndef BASEENTITY_H
#define BASEENTITY_H

#include <string>
#include <iostream>

class BaseEntity {
protected:
    int id;
    std::string name;

public:
    BaseEntity(int id, std::string name);

    // Віртуальний деструктор (обов'язково для наслідування)
    virtual ~BaseEntity();

    // Конструктор копіювання (вимога лаби)
    BaseEntity(const BaseEntity& other);

    // Оператор присвоєння (вимога лаби)
    BaseEntity& operator=(const BaseEntity& other);
};

#endif