#include "Dog.hpp"
#include <iostream>

Dog::Dog(): Animal("Dog") {
    _brain = new Brain();
    std::cout << "Dog: " << type << " was created\n";
}

Dog::Dog(const Dog &other): Animal(other) {
    _brain = new Brain(*other._brain);
    std::cout << "Dog: " << type << " was copied\n";
}

Dog &Dog::operator=(const Dog &other) {
    if (this != &other) {
        type = other.getType();
        delete _brain;
        _brain = new Brain(*other._brain);
    }
    return *this;
}

Dog::~Dog() {
    delete _brain;
    std::cout << "Dog: " << type << " was destroyed\n";
}

void Dog::makeSound() const {
    std::cout << type << ": bark\n";
}

void Dog::setIdea(int i, const std::string &idea) {
    _brain->setIdea(i, idea);
}

const std::string &Dog::getIdea(int i) const {
    return _brain->getIdea(i);
}
