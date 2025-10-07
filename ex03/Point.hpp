/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:31:39 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:31:45 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point {
private:
    const Fixed _x;
    const Fixed _y;

public:
    // Orthodox Canonical Form (with const members)
    Point();                               // x=0, y=0
    Point(const float x, const float y);   // from floats
    Point(const Point& other);
    Point& operator=(const Point& other);  // cannot actually reassign consts
    ~Point();

    const Fixed& getX(void) const;
    const Fixed& getY(void) const;
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif // POINT_HPP
