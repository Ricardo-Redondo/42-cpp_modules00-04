#include "DiamondTrap.hpp"
#include <iostream>

// ClapTrap is a virtual base: DiamondTrap constructs it directly, only once.
// 100 hit points (FragTrap), 50 energy points (ScavTrap), 30 attack damage (FragTrap)
DiamondTrap::DiamondTrap():
    ClapTrap("<unnamed>_clap_name", 100, 50, 30), FragTrap(), ScavTrap(), _name("<unnamed>") {
    std::cout << "DiamondTrap: " << _name << " was created!\n";
}

DiamondTrap::DiamondTrap(const std::string &name):
    ClapTrap(name + "_clap_name", 100, 50, 30), FragTrap(name), ScavTrap(name), _name(name) {
    std::cout << "DiamondTrap: " << _name << " was created!\n";
}

DiamondTrap::DiamondTrap(const DiamondTrap &other):
    ClapTrap(other), FragTrap(other), ScavTrap(other), _name(other._name) {
    std::cout << "DiamondTrap: " << _name << " was copied!\n";
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other) {
    ClapTrap::operator=(other);
    _name = other._name;
    std::cout << "DiamondTrap: " << _name << " was assigned!\n";
    return *this;
}

DiamondTrap::~DiamondTrap() { std::cout << "DiamondTrap: " << _name << " was destroyed!\n"; }

void DiamondTrap::attack(const std::string &target) {
    ScavTrap::attack(target);
}

void DiamondTrap::whoAmI() {
    std::cout << "DiamondTrap: my name is " << _name
        << " and my ClapTrap name is " << ClapTrap::_name << "\n";
}
