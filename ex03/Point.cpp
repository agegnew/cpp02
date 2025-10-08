/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:32:07 by amersha           #+#    #+#             */
/*   Updated: 2025/10/09 01:14:41 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : _x(Fixed(0)), _y(Fixed(0)) {
    std::cout << "Point default ctor" << std::endl;
}

Point::Point(const float x, const float y) : _x(Fixed(x)), _y(Fixed(y)) {
    std::cout << "Point float ctor" << std::endl;
}

Point::Point(const Point& other) : _x(other._x), _y(other._y) {
    std::cout << "Point copy ctor" << std::endl;
}

Point& Point::operator=(const Point& other) {
    std::cout << "Point copy assignment (no-op due to const members)" << std::endl;
    (void)other;
    return *this;
}

Point::~Point() {
    std::cout << "Point dtor" << std::endl;
}

const Fixed& Point::getX(void) const { return _x; }
const Fixed& Point::getY(void) const { return _y; }
