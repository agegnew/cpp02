/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:31:18 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:31:21 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

const int Fixed::_fractionalBits = 8;

// Canonical
Fixed::Fixed() : _raw(0) {
    std::cout << "Default constructor called" << std::endl;
}
Fixed::Fixed(const Fixed& other) : _raw(other._raw) {
    std::cout << "Copy constructor called" << std::endl;
}
Fixed& Fixed::operator=(const Fixed& other) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) this->_raw = other._raw;
    return *this;
}
Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; }

// ex01
Fixed::Fixed(const int v) {
    std::cout << "Int constructor called" << std::endl;
    _raw = v << _fractionalBits;
}
Fixed::Fixed(const float v) {
    std::cout << "Float constructor called" << std::endl;
    _raw = static_cast<int>(roundf(v * (1 << _fractionalBits)));
}
float Fixed::toFloat(void) const {
    return static_cast<float>(_raw) / static_cast<float>(1 << _fractionalBits);
}
int Fixed::toInt(void) const { return _raw >> _fractionalBits; }

// ex00
int Fixed::getRawBits(void) const {
    std::cout << "getRawBits member function called" << std::endl;
    return _raw;
}
void Fixed::setRawBits(int const raw) { _raw = raw; }

// ex02 comparisons
bool Fixed::operator>(const Fixed& r) const { return _raw >  r._raw; }
bool Fixed::operator<(const Fixed& r) const { return _raw <  r._raw; }
bool Fixed::operator>=(const Fixed& r) const{ return _raw >= r._raw; }
bool Fixed::operator<=(const Fixed& r) const{ return _raw <= r._raw; }
bool Fixed::operator==(const Fixed& r) const{ return _raw == r._raw; }
bool Fixed::operator!=(const Fixed& r) const{ return _raw != r._raw; }

// ex02 arithmetic
Fixed Fixed::operator+(const Fixed& r) const { Fixed o; o._raw = _raw + r._raw; return o; }
Fixed Fixed::operator-(const Fixed& r) const { Fixed o; o._raw = _raw - r._raw; return o; }
Fixed Fixed::operator*(const Fixed& r) const {
    Fixed o;
    long long a = static_cast<long long>(_raw), b = static_cast<long long>(r._raw);
    o._raw = static_cast<int>((a * b) >> _fractionalBits);
    return o;
}
Fixed Fixed::operator/(const Fixed& r) const {
    Fixed o;
    if (r._raw == 0) std::cerr << "Warning: division by zero" << std::endl;
    long long num = (static_cast<long long>(_raw) << _fractionalBits);
    o._raw = static_cast<int>(num / r._raw);
    return o;
}

// ex02 inc/dec
Fixed& Fixed::operator++() { ++_raw; return *this; }
Fixed& Fixed::operator--() { --_raw; return *this; }
Fixed  Fixed::operator++(int){ Fixed t(*this); ++(*this); return t; }
Fixed  Fixed::operator--(int){ Fixed t(*this); --(*this); return t; }

// ex02 min/max
Fixed& Fixed::min(Fixed& a, Fixed& b) { return (a < b) ? a : b; }
const Fixed& Fixed::min(const Fixed& a, const Fixed& b) { return (a < b) ? a : b; }
Fixed& Fixed::max(Fixed& a, Fixed& b) { return (a > b) ? a : b; }
const Fixed& Fixed::max(const Fixed& a, const Fixed& b) { return (a > b) ? a : b; }

// stream
std::ostream& operator<<(std::ostream& os, const Fixed& f) {
    os << f.toFloat();
    return os;
}
