#include "Fixed.hpp"

const int Fixed::_fract = 8;

Fixed::Fixed(): _raw(0) { std::cout << "Default constructor called\n"; }

Fixed::~Fixed() { std::cout << "Destructor called\n"; }

Fixed::Fixed(const Fixed &other): _raw(other._raw) { std::cout << "Copy constructor called\n"; }

Fixed &Fixed::operator=(const Fixed &other) {
    std::cout << "Copy assignment operator called\n";
    _raw = other._raw;
    return *this;
}

int Fixed::getRawBits() const {
    std::cout << "getRawBits member function called\n";
    return _raw;
}

void Fixed::setRawBits(const int raw) {
    _raw = raw;
}
