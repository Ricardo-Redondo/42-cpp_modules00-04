#include "Cat.hpp"
#include <iostream>

Cat::Cat(): Animal("Cat") {
    _brain = new Brain();
    std::cout << "Cat: " << type << " was created\n";
}

Cat::Cat(const Cat &other): Animal(other) {
    _brain = new Brain(*other._brain);
    std::cout << "Cat: " << type << " was copied\n";
}

Cat &Cat::operator=(const Cat &other) {
    if (this != &other) {
        delete _brain;
        _brain = new Brain(*other._brain);
        type = other.getType();
    }
    return (*this);
}

Cat::~Cat() {
    delete _brain;
    std::cout << "Cat: " << type << " was destroyed\n";
}

void Cat::makeSound() const {
    std::cout << type << ": meow\n";
}

void Cat::setIdea(int i, const std::string &idea) {
    _brain->setIdea(i, idea);
}

const std::string &Cat::getIdea(int i) const {
    return _brain->getIdea(i);
}
