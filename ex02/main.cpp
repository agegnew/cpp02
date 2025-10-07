/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:28:26 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:28:35 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

int main(void) {
    Fixed a;
    Fixed const b( Fixed(5.05f) * Fixed(2) );

    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;

    std::cout << b << std::endl;
    std::cout << Fixed::max(a, b) << std::endl;

    // quick extra checks
    Fixed x(1.5f), y(1.25f);
    std::cout << "min=" << Fixed::min(x, y) << " max=" << Fixed::max(x, y) << std::endl;
    std::cout << "sum=" << (x + y) << " diff=" << (x - y) << " prod=" << (x * y) << " quot=" << (x / y) << std::endl;

    return 0;
}
