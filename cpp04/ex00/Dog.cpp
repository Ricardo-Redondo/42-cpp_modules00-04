#include "Dog.hpp"
#include <iostream>

Dog::Dog(): Animal("Dog") { std::cout << "Dog: " << type << " was created\n"; }

Dog::Dog(const Dog &other): Animal(other) { std::cout << "Dog: " << type << " was copied\n"; }

Dog &Dog::operator=(const Dog &other) {
    if (this != &other)
        type = other.getType();
    return *this;
}

Dog::~Dog() { std::cout << "Dog: " << type << " was destroyed\n"; }

void Dog::makeSound() const {
    std::cout << type << ": bark\n";
}
