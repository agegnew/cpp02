/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:27:52 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:28:00 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed {
private:
    int                 _raw;
    static const int    _fractionalBits; // always 8

public:
    // Orthodox Canonical Form
    Fixed();                             // Default constructor
    Fixed(const Fixed& other);           // Copy constructor
    Fixed& operator=(const Fixed& other);// Copy assignment operator
    ~Fixed();                            // Destructor

    // ex01 constructors
    Fixed(const int value);              // Int constructor
    Fixed(const float value);            // Float constructor

    // ex01 conversions
    float toFloat(void) const;
    int   toInt(void) const;

    // ex00 accessors
    int  getRawBits(void) const;
    void setRawBits(int const raw);

    // ---- ex02 operator overloads ----
    // Comparisons
    bool operator>(const Fixed& rhs) const;
    bool operator<(const Fixed& rhs) const;
    bool operator>=(const Fixed& rhs) const;
    bool operator<=(const Fixed& rhs) const;
    bool operator==(const Fixed& rhs) const;
    bool operator!=(const Fixed& rhs) const;

    // Arithmetic
    Fixed operator+(const Fixed& rhs) const;
    Fixed operator-(const Fixed& rhs) const;
    Fixed operator*(const Fixed& rhs) const;
    Fixed operator/(const Fixed& rhs) const;

    // Increment / Decrement
    // pre-increment/decrement
    Fixed& operator++();  // ++a
    Fixed& operator--();  // --a
    // post-increment/decrement
    Fixed  operator++(int); // a++
    Fixed  operator--(int); // a--

    // min/max
    static Fixed&       min(Fixed& a, Fixed& b);
    static const Fixed& min(const Fixed& a, const Fixed& b);
    static Fixed&       max(Fixed& a, Fixed& b);
    static const Fixed& max(const Fixed& a, const Fixed& b);
};

// stream insertion
std::ostream& operator<<(std::ostream& os, const Fixed& f);

#endif // FIXED_HPP
