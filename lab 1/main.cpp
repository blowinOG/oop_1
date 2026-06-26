#include "Weapon.h"
#include "AssaultRifle.h"
#include "Pistol.h"
#include <vector>
#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    std::vector<Weapon*> weapons;
    
    // конструкторы AssaultRifle
    
    // конструктор по умолчанию
    weapons.push_back(new AssaultRifle());
    // конструктор с параметрами
    weapons.push_back(new AssaultRifle(5.56, 30, 600, 4));
    // конструктор копирования
    AssaultRifle tempRifle(7.62, 45, 800, 3);
    weapons.push_back(new AssaultRifle(tempRifle));
    
    // конструкторы Pistol
    
    // конструктор по умолчанию
    weapons.push_back(new Pistol());
    // конструктор с параметрами
    weapons.push_back(new Pistol(9.0, 15, "9x19 Парабеллум", 0.3));
    // конструктор копирования
    Pistol tempPistol(11.43, 7, ".45 ACP", 0.25);
    weapons.push_back(new Pistol(tempPistol));
    
    // вызов методов
    weapons[3]->weaponInfo();
    std::cout << std::endl;
    weapons[3]->shoot();
    weapons[3]->reload();
    weapons[3]->maintenance();
    static_cast<Pistol*>(weapons[3])->changeGrip(); // правильный вывод
    static_cast<Pistol*>(weapons[0])->changeGrip(); // неправильный вывод
    dynamic_cast<Pistol*>(weapons[3])->calculateBulletTrajectory(25.0);
    
    for (auto* weapon : weapons) {
        delete weapon;
    }
    weapons.clear();
    
    std::cout << "\nEnter для выхода...";
    std::cin.get();
    
    return 0;
}