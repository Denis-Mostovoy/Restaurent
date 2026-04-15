#include <iostream>
#include <limits>
#include "RestaurantManager.h"

void showUserMenu(RestaurantManager& manager) {
    int choice;
    do {
        std::cout << "\n--- МЕНЮ КОРИСТУВАЧА ---\n";
        std::cout << "1. Переглянути меню\n2. Зробити замовлення\n0. Вихід\nВаш вибір: ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        try {
            if (choice == 1) manager.displayMenu();
            else if (choice == 2) {
                int id;
                std::cout << "Введіть ID страви: ";
                std::cin >> id;
                manager.makeOrder(id);
            }
        } catch (const std::exception& e) {
            std::cerr << "Помилка: " << e.what() << std::endl;
        }
    } while (choice != 0);
}

void showAdminMenu(RestaurantManager& manager) {
    std::string pass;
    std::cout << "Введіть пароль: ";
    std::cin >> pass;

    if (pass != "12345") {
        std::cout << "Невірний пароль!\n";
        return;
    }

    int choice;
    do {
        std::cout << "\n--- МЕНЮ АДМІНІСТРАТОРА ---\n";
        std::cout << "1. Додати страву\n2. Переглянути історію\n3. Видалити страву\n0. Вихід\nВаш вибір: ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        try {
            if (choice == 1) {
                int id; double price; std::string name;
                std::cout << "ID: "; std::cin >> id;
                std::cout << "Назва: "; std::cin >> name;
                std::cout << "Ціна: "; std::cin >> price;
                manager.addItem(std::make_shared<MenuItem>(id, name, price));
            } else if (choice == 2) manager.showHistory();
            else if (choice == 3) { // Логіка видалення
                int id;
                std::cout << "Введіть ID страви для видалення: ";
                std::cin >> id;
                manager.removeItem(id);
            }
        } catch (const std::exception& e) {
            std::cerr << "Помилка: " << e.what() << std::endl;
        }
    } while (choice != 0);
}

int main() {
    system("chcp 65001");
    RestaurantManager manager;

    int role;
    while (true) {
        std::cout << "\n=== RESTAURANT SYSTEM (LAB 6) ===\n";
        std::cout << "1. Увійти як Користувач\n2. Увійти як Адміністратор\n0. Вихід\nВибір: ";
        if (!(std::cin >> role)) break;
        if (role == 0) break;

        if (role == 1) showUserMenu(manager);
        else if (role == 2) showAdminMenu(manager);
    }

    return 0;
}