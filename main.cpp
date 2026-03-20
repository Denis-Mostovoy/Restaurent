#include <iostream>
#include <string>
#include <vector>

// --- Клас 1: Позиція в меню ---
class MenuItem {
private:
    std::string name;
    double price;
    std::string category;

public:
    // Делегування конструкторів: основний конструктор
    MenuItem(std::string n, double p, std::string c)
        : name(n), price(p), category(c) {
        std::cout << "[MenuItem] Створено: " << name << " (" << category << ")\n";
    }

    // Делегування: конструктор для страв без категорії (за замовчуванням "Загальне")
    MenuItem(std::string n, double p) : MenuItem(n, p, "General") {}

    // Перевантажений конструктор (копіювання або швидке створення)
    MenuItem() : MenuItem("Unknown Item", 0.0, "None") {}

    ~MenuItem() {
        std::cout << "[MenuItem] Видалено з пам'яті: " << name << "\n";
    }

    void displayInfo() const {
        std::cout << "Страва: " << name << " | Ціна: " << price << " UAH | Категорія: " << category << "\n";
    }
};

// --- Клас 2: Замовлення ---
class Order {
private:
    int orderId;
    std::string status;
    bool isPaid;

public:
    // Список ініціалізації конструктора
    Order(int id, std::string s) : orderId(id), status(s), isPaid(false) {
        std::cout << "[Order] Замовлення #" << orderId << " зареєстровано. Статус: " << status << "\n";
    }

    // Перевантажений конструктор для швидкого створення нового замовлення
    Order(int id) : Order(id, "New") {}

    ~Order() {
        std::cout << "[Order] Замовлення #" << orderId << " закрите та видалене.\n";
    }

    void updateStatus(std::string newStatus) {
        status = newStatus;
        std::cout << "Статус замовлення #" << orderId << " змінено на: " << status << "\n";
    }
};

// --- Клас 3: Столик у ресторані ---
class RestaurantTable {
private:
    int tableNumber;
    int capacity;
    bool isOccupied;

public:
    // Конструктор із параметрами за замовчуванням
    // Якщо capacity не вказано, воно буде 2. isOccupied завжди false при створенні.
    RestaurantTable(int number, int cap = 2)
        : tableNumber(number), capacity(cap), isOccupied(false) {
        std::cout << "[Table] Столик #" << tableNumber << " (місць: " << capacity << ") готовий до роботи.\n";
    }

    // Перевантажений конструктор для VIP-столів (завжди 4 місця)
    RestaurantTable() : RestaurantTable(0, 4) {}

    ~RestaurantTable() {
        std::cout << "[Table] Стіл #" << tableNumber << " виведено з експлуатації.\n";
    }

    void bookTable() {
        isOccupied = true;
        std::cout << "Стіл #" << tableNumber << " тепер зайнятий.\n";
    }
};

int main() {
    // Демонстрація роботи класів
    std::cout << "--- Ресторанна система починає роботу ---\n\n";

    MenuItem pizza("Margherita", 250.0, "Pizza");
    MenuItem coffee("Espresso", 45.0); // Виклик делегованого конструктора

    Order myOrder(101); // Виклик перевантаженого конструктора

    RestaurantTable table1(5, 4);
    RestaurantTable defaultTable; // Виклик конструктора за замовчуванням

    std::cout << "\n--- Завершення роботи (виклик деструкторів) ---\n";
    return 0;
}