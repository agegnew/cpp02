/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:13:30 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:13:33 by amersha          ###   ########.fr       */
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
    Fixed();                      // Default constructor
    Fixed(const Fixed& other);    // Copy constructor
    Fixed& operator=(const Fixed& other); // Copy assignment operator
    ~Fixed();                     // Destructor

    // Accessors
    int  getRawBits(void) const;          // must print a message
    void setRawBits(int const raw);       // sets raw value
};

#endif // FIXED_HPP
