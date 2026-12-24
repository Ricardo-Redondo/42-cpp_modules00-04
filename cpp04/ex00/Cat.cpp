#include "Cat.hpp"
#include <iostream>

Cat::Cat(): Animal("Cat") { std::cout << "Cat: " << type << " was created\n"; }

Cat::Cat(const Cat &other): Animal(other) { std::cout << "Cat: " << type << " was copied\n"; }

Cat &Cat::operator=(const Cat &other) {
    if (this != &other)
        type = other.getType();
    return (*this);
}

Cat::~Cat() { std::cout << "Cat: " << type << " was destroyed\n"; }

void Cat::makeSound() const {
    std::cout << type << ": meow\n";
}
