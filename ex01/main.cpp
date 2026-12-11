/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 06:36:48 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/11 08:45:36 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "iter.hpp"


int print_array(int *array, size_t size) {
    std::cout << "array: ";
    for (size_t i = 0; i < size; i++) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

int print_2d_array(int array[][2], size_t size) {
    std::cout << "array: " << std::endl;
    for (size_t i = 0; i < size; i++) {
        std::cout << array[i][0] << " " << array[i][1] << std::endl;
    }
    return 0;
}
int main(void) {
    std::cout << "function: increment" << std::endl;
    int array[] = {1, 2, 3, 4, 5};
    size_t const size = sizeof(array) / sizeof(array[0]);
    print_array(array, size);
    iter(array, size, increment<int>);
    print_array(array, size);

    std::cout << "function: swap" << std::endl;
    int array2[5][2] = {{1, 2}, {3, 4}, {5, 6}, {7, 8}, {9, 10}};
    size_t const size2 = sizeof(array2) / sizeof(array2[0]);
    print_2d_array(array2, size2);
    iter(array2, size2, swap_pair<int[2]>);
    print_2d_array(array2, size2);
    return 0;
}
//#18*14=
//200 / 252 = 
