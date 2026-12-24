#include "WrongAnimal.hpp"
#include <iostream>

WrongAnimal::WrongAnimal(): type("WrongAnimal") { std::cout << "WrongAnimal: " << type << " was constructed\n"; }

WrongAnimal::WrongAnimal(const std::string &type): type(type) { std::cout << "WrongAnimal: " << type << " was constructed\n"; }

WrongAnimal::WrongAnimal(const WrongAnimal &other): type(other.type) { std::cout << "WrongAnimal: " << type << " was copied\n"; }

WrongAnimal::~WrongAnimal() { std::cout << "WrongAnimal: " << type << " was destroyed\n"; }

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other) {
    if (this != &other)
        type = other.type;
    return *this;
}

const std::string &WrongAnimal::getType() const {
    return type;
}

void WrongAnimal::makeSound() const {
    std::cout << type << ": some wrong animal sound\n";
}
