#ifndef BASEENTITY_H
#define BASEENTITY_H

#include <string>
#include <iostream>
#include "IPrintable.h"

class BaseEntity : public IPrintable {
protected:
    int id;
    std::string name;

public:
    BaseEntity(int id, std::string name);
    virtual ~BaseEntity();

    // Геттери для роботи з файлами та пошуку
    int getId() const { return id; }
    std::string getName() const { return name; }

    virtual void getDescription() const;
    virtual void process() const;

    void printTechnicalInfo() const override {
        std::cout << "[Tech Info] Entity ID: " << id << "\n";
    }
};

#endif