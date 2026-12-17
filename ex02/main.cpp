/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 08:55:34 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/15 07:22:48 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#include "Array.hpp"

template <typename T>
static void print_array(const std::string &label, const Array<T> &array) {
  std::cout << label << " (size " << array.size() << "):";
  for (unsigned int i = 0; i < array.size(); i++) {
    std::cout << " " << array[i];
  }
  std::cout << std::endl;
}

static void test_empty() {
  std::cout << "=== empty array ===" << std::endl;
  Array<int> empty;
  print_array("empty", empty);
}

static void test_default_values() {
  std::cout << "=== default-initialized elements ===" << std::endl;
  Array<int> numbers(5);
  print_array("Array<int>(5)", numbers);
}

static void test_write_and_read() {
  std::cout << "=== write and read ===" << std::endl;
  Array<int> numbers(10);
  for (unsigned int i = 0; i < numbers.size(); i++) {
    numbers[i] = static_cast<int>(i * i);
  }
  print_array("squares", numbers);
}

static void test_copy_constructor() {
  std::cout << "=== copy constructor ===" << std::endl;
  Array<int> original(3);
  original[0] = 1;
  original[1] = 2;
  original[2] = 3;
  Array<int> copy(original);
  original[0] = 99;
  print_array("original", original);
  print_array("copy    ", copy);
}

static void test_assignment() {
  std::cout << "=== assignment operator ===" << std::endl;
  Array<int> original(3);
  original[0] = 1;
  original[1] = 2;
  original[2] = 3;
  Array<int> assigned(5);
  assigned    = original;
  original[0] = 99;
  print_array("original", original);
  print_array("assigned", assigned);
  Array<int> &same = assigned;
  assigned         = same;
  print_array("self-assigned", assigned);
}

static void test_out_of_bounds() {
  std::cout << "=== out of bounds ===" << std::endl;
  Array<int> numbers(3);
  Array<int> empty;
  try {
    numbers[3] = 42;
  } catch (const std::exception &e) {
    std::cout << "numbers[3]: " << e.what() << std::endl;
  }
  try {
    numbers[-1] = 42;
  } catch (const std::exception &e) {
    std::cout << "numbers[-1]: " << e.what() << std::endl;
  }
  try {
    empty[0] = 42;
  } catch (const std::exception &e) {
    std::cout << "empty[0]: " << e.what() << std::endl;
  }
}

static void test_other_types() {
  std::cout << "=== other types ===" << std::endl;
  Array<std::string> words(3);
  words[0] = "hello";
  words[1] = "array";
  words[2] = "template";
  print_array("Array<std::string>", words);

  Array<double> decimals(2);
  decimals[0] = 4.2;
  decimals[1] = -0.5;
  print_array("Array<double>", decimals);
}

static void test_const_array() {
  std::cout << "=== const array ===" << std::endl;
  Array<int> numbers(3);
  numbers[1] = 7;
  const Array<int> read_only(numbers);
  print_array("const", read_only);
  try {
    std::cout << read_only[3] << std::endl;
  } catch (const std::exception &e) {
    std::cout << "read_only[3]: " << e.what() << std::endl;
  }
}

int main(void) {
  test_empty();
  test_default_values();
  test_write_and_read();
  test_copy_constructor();
  test_assignment();
  test_out_of_bounds();
  test_other_types();
  test_const_array();
  return 0;
}
