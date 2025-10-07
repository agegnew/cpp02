/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:32:07 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:32:13 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

// Default: x=0, y=0
Point::Point() : _x(Fixed(0)), _y(Fixed(0)) {
    std::cout << "Point default ctor" << std::endl;
}
// From floats
Point::Point(const float x, const float y) : _x(Fixed(x)), _y(Fixed(y)) {
    std::cout << "Point float ctor" << std::endl;
}
// Copy ctor
Point::Point(const Point& other) : _x(other._x), _y(other._y) {
    std::cout << "Point copy ctor" << std::endl;
}
// Assignment: const members can't be reassigned; provide the operator to satisfy Orthodox form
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
