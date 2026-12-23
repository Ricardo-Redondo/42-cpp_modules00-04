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


bool Fixed::operator>(const Fixed &other) const {
    return this->getRawBits() > other.getRawBits();
}

bool Fixed::operator<(const Fixed &other) const {
    return this->getRawBits() < other.getRawBits();
}

bool Fixed::operator>=(const Fixed &other) const {
    return this->getRawBits() >= other.getRawBits();
}

bool Fixed::operator<=(const Fixed &other) const {
    return this->getRawBits() <= other.getRawBits();
}

bool Fixed::operator==(const Fixed &other) const {
    return this->getRawBits() == other.getRawBits();
}

bool Fixed::operator!=(const Fixed &other) const {
    return this->getRawBits() != other.getRawBits();
}

Fixed Fixed::operator+(const Fixed &other) const {
    Fixed fixed;
    fixed._raw = _raw + other._raw;
    return fixed;
}

Fixed Fixed::operator-(const Fixed &other) const {
    Fixed fixed;
    fixed._raw = _raw - other._raw;
    return fixed;
}

Fixed Fixed::operator*(const Fixed &other) const {
    Fixed fixed;
    fixed._raw = (static_cast<long>(_raw) * other._raw) / (1 << _fract);
    return fixed;
}

Fixed Fixed::operator/(const Fixed &other) const {
    Fixed fixed;
    fixed._raw = (static_cast<long>(_raw) * (1 << _fract)) / other._raw;
    return fixed;
}

Fixed &Fixed::operator++() {
    _raw++;
    return *this;
}

Fixed Fixed::operator++(int) {
    Fixed tmp(*this);
    _raw++;
    return tmp;
}

Fixed &Fixed::operator--() {
    _raw--;
    return *this;
}

Fixed Fixed::operator--(int) {
    Fixed tmp(*this);
    _raw--;
    return tmp;
}

Fixed &Fixed::min(Fixed &a, Fixed &b) {
    return a < b ? a : b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b) {
    return a < b ? a : b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b) {
    return a < b ? b : a;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b) {
    return a < b ? b : a;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}
