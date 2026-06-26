#ifndef ASSAULTRIFLE_H
#define ASSAULTRIFLE_H

#include "Weapon.h"
#include <string>

class AssaultRifle : public Weapon {
private:
    double effectiveRange;     // дальность поражения
    int allowedAttachments;    // количество допустимых обвесов
    std::string grip;

public:
    // 3 конструктора
    AssaultRifle();
    AssaultRifle(double cal, int capacity, double range, int attachments);
    AssaultRifle(const AssaultRifle& other);
    
    // деструктор
    ~AssaultRifle();
    
    // геттеры и сеттеры для новых полей
    double getEffectiveRange() const;
    void setEffectiveRange(double range);
    
    int getAllowedAttachments() const;
    void setAllowedAttachments(int attachments);
    
    // унаследованные методы
    void shoot() const override;
    void reload() const override;
    
    // собственные методы
    void attachBayonet() const;
    void detachStock() const;
    
    // виртуальные функции
    void weaponInfo() const override;
    void maintenance() const override;
};

#endif