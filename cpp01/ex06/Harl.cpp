#include "Harl.hpp"

Harl::Harl(): valid(false) {}

Harl::~Harl() { std::cout << "Harl was destroyed\n"; }

void Harl::debug() {
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!\n";
}

void Harl::info() {
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put "
        "enough bacon in my burger! If you did, I wouldn’t be asking for more!\n";
}

void Harl::warning() {
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for "
        "years, whereas you started working here just last month.\n";
}

void Harl::error() {
    std::cout << "This is unacceptable! I want to speak to the manager now.\n";
}

void Harl::complain(std::string level) {
    void (Harl::*funcs[4])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    valid = true;
    int i = 0;

    while (i < 4 && levels[i] != level)
        i++;

    switch (i) {
        case 0:
            (this->*funcs[0])(); // fall through
        case 1:
            (this->*funcs[1])(); // fall through 
        case 2:
            (this->*funcs[2])(); // fall through
        case 3:
            (this->*funcs[3])();
            break ;
        default:
            valid = false;
    }
}
