#include "Brain.hpp"
#include <iostream>

Brain::Brain() { std::cout << "Brain was created\n"; }

Brain::Brain(const Brain &other) {
    for (int i = 0; i < 100; i++)
        ideas[i] = other.ideas[i];
    std::cout << "Brain was copied\n";
}

Brain &Brain::operator=(const Brain &other) {
    if (this != &other) {
        for (int i = 0; i < 100; i++)
            ideas[i] = other.ideas[i];
    }
    return *this;
}

Brain::~Brain() { std::cout << "Brain was destroyed\n"; }

void Brain::setIdea(int i, const std::string &idea) {
    if (i >= 0 && i <= 99)
        ideas[i] = idea;
}

const std::string &Brain::getIdea(int i) const {
    static const std::string invalid = "Invalid idea";

    if (i >= 0 && i <= 99)
        return ideas[i];
    return invalid;
}
