#include "Animal.hpp"
#include <iostream>

Animal::Animal(): type("Animal") { std::cout << "Animal: " << type << " was constructed\n"; }

Animal::Animal(const std::string &type): type(type) { std::cout << "Animal: " << type << " was constructed\n"; }

Animal::Animal(const Animal &other): type(other.type) { std::cout << "Animal: " << type << " was copied\n"; }

Animal::~Animal() { std::cout << "Animal: " << type << " was destroyed\n"; }

Animal &Animal::operator=(const Animal &other) {
    if (this != &other)
        type = other.type;
    return *this;
}

const std::string &Animal::getType() const {
    return type;
}

void Animal::makeSound() const {
    std::cout << type << ": some animal sound\n";
}
