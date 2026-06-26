#ifndef PISTOL_H
#define PISTOL_H

#include "Weapon.h"
#include <string>

class Pistol : public Weapon {
private:
    std::string ammoType;      // тип патрона
    double shotDuration;       // имитация длительности выстрела
    std::string grip;          // положение хвата
    
public:
    // 3 конструктора
    Pistol();
    Pistol(double cal, int capacity, const std::string& ammo, double duration);
    Pistol(const Pistol& other);
    
    // деструктор
    ~Pistol();
    
    // геттеры и сеттеры
    std::string getAmmoType() const;
    void setAmmoType(const std::string& ammo);
    
    double getShotDuration() const;
    void setShotDuration(double duration);

    std::string getGrip() const;
    void setGrip(const std::string& newGrip);
    
    // унаследованные методы
    void shoot() const override;
    void reload() const override;
    
    // собственные методы
    void changeGrip();
    void calculateBulletTrajectory(double distance) const;
    
    // виртуальные функции
    void weaponInfo() const override;
    void maintenance() const override;
};

#endif