#include "Pistol.h"
#include <cmath>
#include <iostream>

// конструктор по умолчанию
// Инициализируем хват как "Одной рукой" по умолчанию
Pistol::Pistol() : ammoType("Unknown"), shotDuration(0.0), grip("Одной рукой") {
    caliber = 0.0;
    magazineCapacity = 0;
}

// конструктор с параметрами
Pistol::Pistol(double cal, int capacity, const std::string& ammo, double duration) 
    : ammoType(ammo), shotDuration(duration), grip("Одной рукой") {
    caliber = cal;
    magazineCapacity = capacity;
}

// конструктор копирования
Pistol::Pistol(const Pistol& other) 
    : ammoType(other.ammoType), shotDuration(other.shotDuration), grip(other.grip) {
    caliber = other.caliber;
    magazineCapacity = other.magazineCapacity;
}

// деструктор
Pistol::~Pistol() {}

std::string Pistol::getAmmoType() const { return ammoType; }
void Pistol::setAmmoType(const std::string& ammo) { if (!ammo.empty()) ammoType = ammo; }

double Pistol::getShotDuration() const { return shotDuration; }
void Pistol::setShotDuration(double duration) { if (duration > 0) shotDuration = duration; }

std::string Pistol::getGrip() const { return grip; }
void Pistol::setGrip(const std::string& newGrip) { 
    if (newGrip == "Одной рукой" || newGrip == "Двумя руками") {
        grip = newGrip; 
    }
}

void Pistol::shoot() const {
    std::cout << "Пистолет: ";
    Weapon::shoot();
}

void Pistol::reload() const {
    std::cout << "Пистолет перезаряжен. Новый магазин на " 
              << magazineCapacity << " патронов" << std::endl;
}

void Pistol::changeGrip() { 
    std::cout << "11111" << std::endl;
    if (grip == "Одной рукой") {
        grip = "Одной рукой";
    } else {
        grip = "Двумя руками";
    }
    std::cout << "Позиция хвата пистолета изменена на: " << grip << std::endl; 
}

void Pistol::calculateBulletTrajectory(double distance) const {
    double drop = 0.00981 * pow(distance, 2) / (2 * 800);
    std::cout << "Траектория полета пули: на дистанции " << distance 
              << " м снижение составит " << drop << " м" << std::endl;
}

void Pistol::weaponInfo() const {
    std::cout << "\n___Пистолет___" << std::endl;
    std::cout << "Калибр: " << caliber << " мм" << std::endl;
    std::cout << "Вместимость магазина: " << magazineCapacity << " патр." << std::endl;
    std::cout << "Тип патрона: " << ammoType << std::endl;
    std::cout << "Длительность выстрела: " << shotDuration << " сек" << std::endl;
    std::cout << "Текущий хват: " << grip << std::endl;
}

void Pistol::maintenance() const {
    std::cout << "Проводится неполная разборка пистолета, чистка ствола и смазка деталей." << std::endl;
}