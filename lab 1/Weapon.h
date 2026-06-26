#ifndef WEAPON_H
#define WEAPON_H

#include <string>
#include <iostream>

class Weapon {
protected:
    double caliber;           
    int magazineCapacity;     
    std::string grip;

public:
    // виртуальный деструктор остается
    virtual ~Weapon();
    
    // геттеры и сеттеры
    double getCaliber() const;
    void setCaliber(double cal);
    
    int getMagazineCapacity() const;
    void setMagazineCapacity(int capacity);
    
    // собственные методы
    virtual void shoot() const;
    virtual void reload() const;
    
    // виртуальные функции
    virtual void weaponInfo() const = 0;
    virtual void maintenance() const = 0; 
    virtual void changeGrip() { grip = "Одной рукой"; }

};

#endif