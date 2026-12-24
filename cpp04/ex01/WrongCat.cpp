#include "WrongCat.hpp"
#include <iostream>

WrongCat::WrongCat(): WrongAnimal("WrongCat") { std::cout << "WrongCat: " << type << " was created\n"; }

WrongCat::WrongCat(const WrongCat &other): WrongAnimal(other) { std::cout << "WrongCat: " << type << " was copied\n"; }

WrongCat &WrongCat::operator=(const WrongCat &other) {
    if (this != &other)
        WrongAnimal::operator=(other);
    return *this;
}

WrongCat::~WrongCat() { std::cout << "WrongCat: " << type << " was destroyed\n"; }

void WrongCat::makeSound() const {
    std::cout << type << ": wrong meow\n";
}
