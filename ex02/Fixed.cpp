/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:27:44 by amersha           #+#    #+#             */
/*   Updated: 2025/10/09 01:10:44 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <stdexcept>

const int Fixed::_fractionalBits = 8;

Fixed::Fixed() : _raw(0) {
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other) : _raw(other._raw) {
    std::cout << "Copy constructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& other) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
        this->_raw = other._raw;
    }
    return *this;
}

Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int value) {
    std::cout << "Int constructor called" << std::endl;
    this->_raw = value << _fractionalBits;
}

Fixed::Fixed(const float value) {
    std::cout << "Float constructor called" << std::endl;
    this->_raw = static_cast<int>(roundf(value * static_cast<float>(1 << _fractionalBits)));
}

float Fixed::toFloat(void) const {
    return static_cast<float>(this->_raw) / static_cast<float>(1 << _fractionalBits);
}

int Fixed::toInt(void) const {
    return this->_raw >> _fractionalBits;
}

int Fixed::getRawBits(void) const {
    std::cout << "getRawBits member function called" << std::endl;
    return this->_raw;
}

void Fixed::setRawBits(int const raw) { this->_raw = raw; }

bool Fixed::operator>(const Fixed& rhs) const { return this->_raw >  rhs._raw; }
bool Fixed::operator<(const Fixed& rhs) const { return this->_raw <  rhs._raw; }
bool Fixed::operator>=(const Fixed& rhs) const{ return this->_raw >= rhs._raw; }
bool Fixed::operator<=(const Fixed& rhs) const{ return this->_raw <= rhs._raw; }
bool Fixed::operator==(const Fixed& rhs) const{ return this->_raw == rhs._raw; }
bool Fixed::operator!=(const Fixed& rhs) const{ return this->_raw != rhs._raw; }

Fixed Fixed::operator+(const Fixed& rhs) const {
    Fixed out;
    out._raw = this->_raw + rhs._raw;
    return out;
}

Fixed Fixed::operator-(const Fixed& rhs) const {
    Fixed out;
    out._raw = this->_raw - rhs._raw;
    return out;
}

Fixed Fixed::operator*(const Fixed& rhs) const {
    Fixed out;
    long long lhsRaw = static_cast<long long>(this->_raw);
    long long rhsRaw = static_cast<long long>(rhs._raw);
    out._raw = static_cast<int>((lhsRaw * rhsRaw) >> _fractionalBits);
    return out;
}

Fixed Fixed::operator/(const Fixed& rhs) const {
    Fixed out;

    if (rhs._raw == 0) {
        std::cerr << "Warning: division by zero" << std::endl;
    }
    long long lhsShifted = (static_cast<long long>(this->_raw) << _fractionalBits);
    out._raw = static_cast<int>(lhsShifted / rhs._raw);
    return out;
}

Fixed& Fixed::operator++() {
    ++this->_raw;
    return *this;
}

Fixed& Fixed::operator--() {
    --this->_raw;
    return *this;
}

Fixed  Fixed::operator++(int) {
    Fixed tmp(*this);
    ++(*this);
    return tmp;
}

Fixed  Fixed::operator--(int) {
    Fixed tmp(*this);
    --(*this);
    return tmp;
}

Fixed& Fixed::min(Fixed& a, Fixed& b) {
    return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
    return (a > b) ? a : b;
}

std::ostream& operator<<(std::ostream& os, const Fixed& f) {
    os << f.toFloat();
    return os;
}
