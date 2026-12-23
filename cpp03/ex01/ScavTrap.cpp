#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap(): ClapTrap("<unnamed>", 100, 50, 20) {
    std::cout << "ScavTrap: " << _name << " was created!\n";
}

ScavTrap::ScavTrap(const std::string &name): ClapTrap(name, 100, 50, 20) {
    std::cout << "ScavTrap: " << _name << " was created!\n";
}

ScavTrap::ScavTrap(const ScavTrap &other): ClapTrap(other) {
    std::cout << "ScavTrap: " << _name << " was created!\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
    static_cast<ClapTrap &>(*this) = other;
    std::cout << "ScavTrap: " << _name << " was created!\n";
    return *this;
}

ScavTrap::~ScavTrap() { std::cout << "ScavTrap: " << _name << " was destroyed!\n"; }

void ScavTrap::attack(const std::string &target) {
    if (_hit_points <= 0) {
        std::cout << "ScavTrap: " << _name << " is dead and cannot act!\n";
        return ;
    }
    if (_energy_points >= 1) {
        _energy_points--;
        std::cout << "ScavTrap: " << _name << " attacks " << target << ", causing " << _attack_damage << " points of damage!\n";
        return ;
    }
    std::cout << "ScavTrap: " << _name << " has no energy!\n";
}

void ScavTrap::guardGate() {
    std::cout << "ScavTrap: " << _name << " is now in guard gate mode!\n";
}
