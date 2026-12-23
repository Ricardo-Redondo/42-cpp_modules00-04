#include "ClapTrap.hpp"
#include <climits>
#include <iostream>

ClapTrap::ClapTrap(): _name("<unnamed>"), _hit_points(10), _energy_points(10), _attack_damage(0) {
    std::cout << _name << " was constructed\n";
}

ClapTrap::ClapTrap(const std::string &name): _name(name), _hit_points(10), _energy_points(10), _attack_damage(0) {
    std::cout << _name << " was constructed\n";
}

ClapTrap::ClapTrap(const ClapTrap &other): _name(other._name), _hit_points(other._hit_points), _energy_points(other._energy_points), _attack_damage(other._attack_damage) {
    std::cout << _name << " was copied\n";
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
    _name = other._name;
    _hit_points = other._hit_points;
    _energy_points = other._energy_points;
    _attack_damage = other._attack_damage;

    std::cout << _name << " was copied\n";

    return *this;
}

ClapTrap::ClapTrap(const std::string &name, int hit_points, int energy_points, int attack_damage):
    _name(name), _hit_points(hit_points), _energy_points(energy_points), _attack_damage(attack_damage) {
    std::cout << _name << " was constructed\n";
};

ClapTrap::~ClapTrap() { std::cout << _name << " was destroyed\n"; }


void ClapTrap::attack(const std::string &target) {
    if (_hit_points <= 0) {
        std::cout << _name << " is dead and cannot act!\n";
        return ;
    }
    if (_energy_points >= 1) {
        _energy_points--;
        std::cout << _name << " attacks " << target << ", causing " << _attack_damage << " points of damage!\n";
        return ;
    }
    std::cout << _name << " has no energy!\n";
}

void ClapTrap::takeDamage(unsigned int amount) {
    if (_hit_points <= 0) {
        std::cout << _name << " is dead and cannot act!\n";
        return ;
    }
    if (amount >= static_cast<unsigned int>(_hit_points))
        _hit_points = 0;
    else
        _hit_points -= amount;
    if (_hit_points == 0)
        std::cout << _name << " has died!\n";
    else
        std::cout << _name << " took " << amount << " points of damage!\n";
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (_hit_points <= 0) {
        std::cout << _name << " is dead and cannot act!\n";
        return ;
    }
    if (_energy_points >= 1) {
        _energy_points--;
        unsigned int max_repair = INT_MAX - _hit_points;
        if (amount > max_repair) 
            amount = max_repair;
        _hit_points += amount;
        std::cout << _name << " repairs itself for " << amount << " hit points!\n";
        return ;
    }
    std::cout << _name << " has no energy!\n";
}
