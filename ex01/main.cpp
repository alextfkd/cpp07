/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 06:36:48 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/17 08:02:55 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#include "iter.hpp"

template <typename T>
void print(const T &x) {
  std::cout << " " << x;
}

static void print_title(const std::string &title) {
  std::cout << std::endl << "=== " << title << " ===" << std::endl;
}

template <typename T>
static void print_array(const std::string &label, const T *array, size_t size) {
  std::cout << label << ": [";
  for (size_t i = 0; i < size; i++) {
    std::cout << (i == 0 ? "" : ", ") << array[i];
  }
  std::cout << "]" << std::endl;
}

static void print_2d_array(const std::string &label, const int array[][2],
                           size_t size) {
  std::cout << label << ": [";
  for (size_t i = 0; i < size; i++) {
    std::cout << (i == 0 ? "" : ", ") << "(" << array[i][0] << ", "
              << array[i][1] << ")";
  }
  std::cout << "]" << std::endl;
}

int main(void) {
  print_title("increment<int> on int[5]");
  int          array[] = {1, 2, 3, 4, 5};
  size_t const size    = sizeof(array) / sizeof(array[0]);
  print_array("before", array, size);
  iter(array, size, increment<int>);
  print_array("after ", array, size);

  print_title("swap_pair<int> on int[5][2]");
  int          array2[5][2] = {{1, 2}, {3, 4}, {5, 6}, {7, 8}, {9, 10}};
  size_t const size2        = sizeof(array2) / sizeof(array2[0]);
  print_2d_array("before", array2, size2);
  iter(array2, size2, swap_pair<int>);
  print_2d_array("after ", array2, size2);

  print_title("print<int> (const reference) on int[5]");
  std::cout << "output:";
  iter(array, size, print<int>);
  std::cout << std::endl;

  print_title("print<int> (const reference) on const int[3]");
  int const    const_array[] = {7, 8, 9};
  size_t const const_size    = sizeof(const_array) / sizeof(const_array[0]);
  std::cout << "output:";
  iter(const_array, const_size, print<int>);
  std::cout << std::endl;

  print_title("print<std::string> (const reference) on const std::string[2]");
  std::string const words[]    = {"hello", "iter"};
  size_t const      words_size = sizeof(words) / sizeof(words[0]);
  std::cout << "output:";
  iter(words, words_size, print<std::string>);
  std::cout << std::endl;
  return 0;
}
