#include "AssaultRifle.h"

// конструктор по умолчанию
AssaultRifle::AssaultRifle() : effectiveRange(0.0), allowedAttachments(0) {
    caliber = 0.0;
    magazineCapacity = 0;
}

// конструктор с параметрами
AssaultRifle::AssaultRifle(double cal, int capacity, double range, int attachments) 
    : effectiveRange(range), allowedAttachments(attachments) {
    caliber = cal;
    magazineCapacity = capacity;
}

// конструктор копирования
AssaultRifle::AssaultRifle(const AssaultRifle& other) 
    : effectiveRange(other.effectiveRange), allowedAttachments(other.allowedAttachments) {
    caliber = other.caliber;
    magazineCapacity = other.magazineCapacity;
}

// деструктор
AssaultRifle::~AssaultRifle() {}

double AssaultRifle::getEffectiveRange() const { return effectiveRange; }
void AssaultRifle::setEffectiveRange(double range) { if (range > 0) effectiveRange = range; }
int AssaultRifle::getAllowedAttachments() const { return allowedAttachments; }
void AssaultRifle::setAllowedAttachments(int attachments) { if (attachments >= 0) allowedAttachments = attachments; }

void AssaultRifle::shoot() const {
    std::cout << "Штурмовая винтовка: ";
    Weapon::shoot();
}

void AssaultRifle::reload() const {
    std::cout << "Штурмовая винтовка перезаряжена стандартным магазином" << std::endl;
}

void AssaultRifle::attachBayonet() const { std::cout << "Штык-нож примкнут к штурмовой винтовке" << std::endl; }
void AssaultRifle::detachStock() const { std::cout << "Приклад отсоединен от штурмовой винтовки" << std::endl; }

void AssaultRifle::weaponInfo() const {
    std::cout << "\n___Штурмовая винтовка___" << std::endl;
    std::cout << "Калибр: " << caliber << " мм" << std::endl;
    std::cout << "Вместимость магазина: " << magazineCapacity << " патр." << std::endl;
    std::cout << "Дальность поражения: " << effectiveRange << " м" << std::endl;
    std::cout << "Кол-во допустимых обвесов: " << allowedAttachments << std::endl;
}

void AssaultRifle::maintenance() const {
    std::cout << "Штурмовая винтовка разбирается, проводится чистка газоотводного механизма и ствола." << std::endl;
}
