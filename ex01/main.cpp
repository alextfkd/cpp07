/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 06:36:48 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/11 06:51:17 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "iter.hpp"

int print_number(int &n) {
    std::cout << n << std::endl;
    return n;
}

int main(void) {
    int array[] = {1, 2, 3, 4, 5};
    iter(array, 5, print_number);
    return 0;
}
