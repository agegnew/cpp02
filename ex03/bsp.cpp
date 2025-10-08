/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:32:38 by amersha           #+#    #+#             */
/*   Updated: 2025/10/09 01:12:45 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

static Fixed sign(const Point& p, const Point& a, const Point& b) {
    Fixed x1 = b.getX() - a.getX();
    Fixed y1 = b.getY() - a.getY();
    Fixed x2 = p.getX() - a.getX();
    Fixed y2 = p.getY() - a.getY();
    return (x1 * y2) - (y1 * x2);
}

bool bsp(Point const a, Point const b, Point const c, Point const point) {
    Fixed s1 = sign(point, a, b);
    Fixed s2 = sign(point, b, c);
    Fixed s3 = sign(point, c, a);

    if (s1 == Fixed(0) || s2 == Fixed(0) || s3 == Fixed(0))
        return false;

    bool hasNeg = (s1 < Fixed(0)) || (s2 < Fixed(0)) || (s3 < Fixed(0));
    bool hasPos = (s1 > Fixed(0)) || (s2 > Fixed(0)) || (s3 > Fixed(0));

    return !(hasNeg && hasPos);
}
