/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 06:36:45 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/11 08:43:56 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template <typename T, typename U>
void iter(T *array, const size_t len, U f) {
    for (size_t i = 0; i < len; i++) {
        f(array[i]);
    }
    return;
}

template <typename T>
void increment(T &n) {
    ++n;
}

template <typename T>
void swap(T &a, T &b) {
  T tmp = a;
  a     = b;
  b     = tmp;
}

template <typename T>
void swap_pair(T (&pair)[2]) {
  swap(pair[0], pair[1]);
}


#endif

