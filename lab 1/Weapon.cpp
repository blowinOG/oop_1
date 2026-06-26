#include "Weapon.h"

// деструктор
Weapon::~Weapon() {}

// геттеры и сеттеры
double Weapon::getCaliber() const {
    return caliber;
}

void Weapon::setCaliber(double cal) {
    if (cal > 0) {
        caliber = cal;
    } else {
        std::cerr << "Ошибка: Калибр должен быть положительным!" << std::endl;
    }
}

int Weapon::getMagazineCapacity() const {
    return magazineCapacity;
}

void Weapon::setMagazineCapacity(int capacity) {
    if (capacity > 0) {
        magazineCapacity = capacity;
    } else {
        std::cerr << "Ошибка: Вместимость должна быть положительной!" << std::endl;
    }
}

// методы
void Weapon::shoot() const {
    std::cout << "Оружие произвело выстрел калибром " << caliber << " мм" << std::endl;
}

void Weapon::reload() const {
    std::cout << "Оружие перезаряжено. Магазин на " << magazineCapacity << " патронов" << std::endl;
}