#ifndef IPRINTABLE_H
#define IPRINTABLE_H

// Клас-інтерфейс (пункт №8)
class IPrintable {
public:
    virtual void printTechnicalInfo() const = 0; // Чисто віртуальна функція
    virtual ~IPrintable() = default;
};

#endif