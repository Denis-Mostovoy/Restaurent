#ifndef MENUITEM_H
#define MENUITEM_H

#include <iostream>
#include <string>

class MenuItem {
private:
    std::string name;
    double price;
    std::string category;
    static int totalItems; // Пункт 5: Static

public:
    MenuItem(std::string n, double p, std::string c);
    MenuItem(std::string n, double p);
    MenuItem();

    MenuItem(const MenuItem& other); // Пункт 1: Copy
    MenuItem(MenuItem&& other) noexcept; // Пункт 2: Move

    ~MenuItem();

    void displayInfo() const; // Пункт 4: Const
    static int getTotalItems(); // Пункт 5: Static method

    MenuItem& operator++(); // Пункт 6: Unary operator

    // Пункт 7: Friend operators
    friend std::ostream& operator<<(std::ostream& os, const MenuItem& item);
};

#endif