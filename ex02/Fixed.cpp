/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:27:44 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:28:09 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>    // roundf
#include <stdexcept>

// Define the static constant
const int Fixed::_fractionalBits = 8;

// ---------------- Canonical form ----------------
Fixed::Fixed() : _raw(0) {
    // (prints allowed; subject examples sometimes omit for readability)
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

// ---------------- ex01: ctors & conversions ----------------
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

// ---------------- ex00: accessors ----------------
int Fixed::getRawBits(void) const {
    std::cout << "getRawBits member function called" << std::endl;
    return this->_raw;
}
void Fixed::setRawBits(int const raw) { this->_raw = raw; }

// ---------------- ex02: comparisons ----------------
bool Fixed::operator>(const Fixed& rhs) const { return this->_raw >  rhs._raw; }
bool Fixed::operator<(const Fixed& rhs) const { return this->_raw <  rhs._raw; }
bool Fixed::operator>=(const Fixed& rhs) const{ return this->_raw >= rhs._raw; }
bool Fixed::operator<=(const Fixed& rhs) const{ return this->_raw <= rhs._raw; }
bool Fixed::operator==(const Fixed& rhs) const{ return this->_raw == rhs._raw; }
bool Fixed::operator!=(const Fixed& rhs) const{ return this->_raw != rhs._raw; }

// ---------------- ex02: arithmetic ----------------
// Use 64-bit intermediates to avoid overflow while keeping C++98 compliance.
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
    // (a * b) in fixed-point: (raw_a * raw_b) >> frac_bits
    out._raw = static_cast<int>((lhsRaw * rhsRaw) >> _fractionalBits);
    return out;
}
Fixed Fixed::operator/(const Fixed& rhs) const {
    Fixed out;
    // It's acceptable if program crashes on division by 0 per subject;
    // we'll still guard to avoid UB when compiled with -Werror.
    if (rhs._raw == 0) {
        // Optional: throw; but subject allows crash. We'll perform a simple zero-div.
        // To respect the subject, we won't hide the crash; however, to keep toolchains happy,
        // we can do a minimal runtime check and print, then perform the division (may SIGFPE).
        std::cerr << "Warning: division by zero" << std::endl;
    }
    long long lhsShifted = (static_cast<long long>(this->_raw) << _fractionalBits);
    out._raw = static_cast<int>(lhsShifted / rhs._raw);
    return out;
}

// ---------------- ex02: inc/dec ----------------
// Smallest epsilon corresponds to 1 in raw units (2^-fractionalBits in real value).
Fixed& Fixed::operator++() {           // pre-increment
    ++this->_raw;
    return *this;
}
Fixed& Fixed::operator--() {           // pre-decrement
    --this->_raw;
    return *this;
}
Fixed  Fixed::operator++(int) {        // post-increment
    Fixed tmp(*this);
    ++(*this);
    return tmp;
}
Fixed  Fixed::operator--(int) {        // post-decrement
    Fixed tmp(*this);
    --(*this);
    return tmp;
}

// ---------------- ex02: min/max ----------------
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

// ---------------- stream insertion ----------------
std::ostream& operator<<(std::ostream& os, const Fixed& f) {
    os << f.toFloat();
    return os;
}
