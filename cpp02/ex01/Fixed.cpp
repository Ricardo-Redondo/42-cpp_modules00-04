#include "Fixed.hpp"
#include <cmath>

const int Fixed::_fract = 8;

Fixed::Fixed(): _raw(0) { std::cout << "Default constructor called\n"; }

Fixed::Fixed(const int i): _raw(i << _fract) { std::cout << "Int constructor called\n"; }

Fixed::Fixed(const float i): _raw(roundf(i * (1 << _fract))) { std::cout << "Float constructor called\n"; }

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

float Fixed::toFloat() const {
    return static_cast<float>(_raw) / (1 << _fract);
}

int Fixed::toInt() const {
    return _raw >> _fract;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}
