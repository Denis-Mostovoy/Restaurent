#ifndef MENUITEM_H
#define MENUITEM_H

#include <iostream>
#include <string>

class MenuItem {
private:
    std::string name;
    double price;
    std::string category;
    static int totalItems;

public:
    MenuItem(std::string n, double p, std::string c);
    MenuItem(std::string n, double p);
    MenuItem();

    MenuItem(const MenuItem& other);
    MenuItem(MenuItem&& other) noexcept;

    ~MenuItem();

    void displayInfo() const;
    static int getTotalItems();

    MenuItem& operator--();

    friend std::ostream& operator<<(std::ostream& os, const MenuItem& item);
};

#endif