/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:23:45 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:23:49 by amersha          ###   ########.fr       */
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

    // New constructors (ex01)
    Fixed(const int value);              // Int constructor
    Fixed(const float value);            // Float constructor

    // Conversions (ex01)
    float toFloat(void) const;
    int   toInt(void) const;

    // Accessors (from ex00)
    int  getRawBits(void) const;
    void setRawBits(int const raw);
};

// Insertion operator (ex01)
std::ostream& operator<<(std::ostream& os, const Fixed& f);

#endif // FIXED_HPP
