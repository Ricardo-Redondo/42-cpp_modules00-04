#include "Weapon.hpp"

Weapon::Weapon(std::string type): _type(type) { return ; }

Weapon::~Weapon() { std::cout << "<debug> weapon destroyed\n"; }

void Weapon::setType(std::string type) {
    _type = type;
}

const std::string &Weapon::getType() const {
    return _type;
}
