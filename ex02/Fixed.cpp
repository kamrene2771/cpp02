#include "Fixed.hpp"
#include <cmath>

//canonical 

Fixed::Fixed() : _value(0) {}

Fixed::Fixed(const int n) {
    _value = n << _fracBits;
}

Fixed::Fixed(const float f) {
    _value = roundf(f * (1 << _fracBits));
}

Fixed::Fixed(const Fixed& other) {
    *this = other;
}

Fixed& Fixed::operator=(const Fixed& other) {
    if (this != &other)
        this->_value = other._value;
    return *this;
}

Fixed::~Fixed() {}


//conversions

float Fixed::toFloat(void) const {
    return (float)_value / (float)(1 << _fracBits);
}

int Fixed::toInt(void) const {
    return _value >> _fracBits;
}


//raw bits

int Fixed::getRawBits(void) const {
    return _value;
}

void Fixed::setRawBits(int const raw) {
    _value = raw;
}


//comparison

bool Fixed::operator>(const Fixed& o) const { return _value > o._value; }
bool Fixed::operator<(const Fixed& o) const { return _value < o._value; }
bool Fixed::operator>=(const Fixed& o) const { return _value >= o._value; }
bool Fixed::operator<=(const Fixed& o) const { return _value <= o._value; }
bool Fixed::operator==(const Fixed& o) const { return _value == o._value; }
bool Fixed::operator!=(const Fixed& o) const { return _value != o._value; }


//arithmetic

Fixed Fixed::operator+(const Fixed& o) const {
    Fixed r;
    r._value = this->_value + o._value;
    return r;
}

Fixed Fixed::operator-(const Fixed& o) const {
    Fixed r;
    r._value = this->_value - o._value;
    return r;
}

Fixed Fixed::operator*(const Fixed& o) const {
    Fixed r;
    long tmp = (long)this->_value * (long)o._value;
    r._value = (int)(tmp >> _fracBits);
    return r;
}

Fixed Fixed::operator/(const Fixed& o) const {
    Fixed r;
    long tmp = ((long)this->_value << _fracBits) / o._value;
    r._value = (int)tmp;
    return r;
}


//increment / decrement

Fixed& Fixed::operator++() {
    _value++;
    return *this;
}

Fixed Fixed::operator++(int) {
    Fixed tmp(*this);
    _value++;
    return tmp;
}

Fixed& Fixed::operator--() {
    _value--;
    return *this;
}

Fixed Fixed::operator--(int) {
    Fixed tmp(*this);
    _value--;
    return tmp;
}


//Min / Max

Fixed& Fixed::min(Fixed& a, Fixed& b) {
    return (a < b ? a : b);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
    return (a < b ? a : b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b ? a : b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
    return (a > b ? a : b);
}


//Stream output

std::ostream& operator<<(std::ostream& os, const Fixed& f) {
    os << f.toFloat();
    return os;
}
