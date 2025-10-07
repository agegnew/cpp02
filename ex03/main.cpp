/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amersha <amersha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 12:32:57 by amersha           #+#    #+#             */
/*   Updated: 2025/09/26 12:33:06 by amersha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Point.hpp"

// Simple tests: one inside, one on edge, one outside.
int main() {
    Point a(0.0f, 0.0f);
    Point b(10.0f, 0.0f);
    Point c(5.0f, 10.0f);

    Point p_inside(5.0f, 5.0f);
    Point p_edge(5.0f, 0.0f);
    Point p_out(9.9f, 9.9f);

    std::cout << std::boolalpha;
    std::cout << "inside: " << bsp(a,b,c,p_inside) << std::endl; // true
    std::cout << "on edge: " << bsp(a,b,c,p_edge)   << std::endl; // false
    std::cout << "outside: " << bsp(a,b,c,p_out)    << std::endl; // false
    return 0;
}
