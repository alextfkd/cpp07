/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 06:00:08 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/17 07:29:23 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "Functions.hpp"

int main(void) {
  std::cout << "testing int..." << std::endl;
  int a = 2;
  int b = 3;

  std::cout << "a = " << a << ", b = " << b << std::endl;
  std::cout << "swapping..." << std::endl;
  ::swap(a, b);
  std::cout << "a = " << a << ", b = " << b << std::endl;
  std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
  std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;

  std::cout << "testing string..." << std::endl;
  std::string c = "chaine1";
  std::string d = "chaine2";
  std::cout << "c = " << c << ", d = " << d << std::endl;
  std::cout << "swapping..." << std::endl;
  ::swap(c, d);
  std::cout << "c = " << c << ", d = " << d << std::endl;
  std::cout << "min( c, d ) = " << ::min(c, d) << std::endl;
  std::cout << "max( c, d ) = " << ::max(c, d) << std::endl;

  return 0;
}
