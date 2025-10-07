/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:32:38 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:32:40 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

// Helper: signed area (twice the triangle area) via cross product
// sign(P, A, B) = cross(B-A, P-A) = (Bx-Ax)*(Py-Ay) - (By-Ay)*(Px-Ax)
static Fixed sign(const Point& p, const Point& a, const Point& b) {
    Fixed x1 = b.getX() - a.getX();
    Fixed y1 = b.getY() - a.getY();
    Fixed x2 = p.getX() - a.getX();
    Fixed y2 = p.getY() - a.getY();
    return (x1 * y2) - (y1 * x2);
}

bool bsp(Point const a, Point const b, Point const c, Point const point) {
    // Strictly inside: the point must be on the same side of all edges,
    // and not collinear with any edge (no zeros).
    Fixed s1 = sign(point, a, b);
    Fixed s2 = sign(point, b, c);
    Fixed s3 = sign(point, c, a);

    // If any is exactly zero => on an edge -> false per subject.
    if (s1 == Fixed(0) || s2 == Fixed(0) || s3 == Fixed(0))
        return false;

    bool hasNeg = (s1 < Fixed(0)) || (s2 < Fixed(0)) || (s3 < Fixed(0));
    bool hasPos = (s1 > Fixed(0)) || (s2 > Fixed(0)) || (s3 > Fixed(0));

    // strictly inside if all signs are the same (no mix of pos/neg)
    return !(hasNeg && hasPos);
}
