#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap(): ClapTrap("<unnamed>", 100, 100, 30) {
    std::cout << "FragTrap: " << _name << " was created!\n";
}

FragTrap::FragTrap(const std::string &name): ClapTrap(name, 100, 100, 30) {
    std::cout << "FragTrap: " << _name << " was created!\n";
}

FragTrap::FragTrap(const FragTrap &other): ClapTrap(other) {
    std::cout << "FragTrap: " << _name << " was copied!\n";
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
    static_cast<ClapTrap &>(*this) = other;
    std::cout << "FragTrap: " << _name << " was assigned!\n";
    return *this;
}

FragTrap::~FragTrap() { std::cout << "FragTrap: " << _name << " was destroyed!\n"; }

void FragTrap::highFivesGuys(void) {
    std::cout << "FragTrap: " << _name << " wants a high five, guys!\n";
}
