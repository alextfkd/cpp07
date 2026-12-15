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

#include "Array.hpp"

int main(void)
{
  Array<int> intArray(10);
  for (int i = 0; i < 10; i++)
  {
    intArray[i] = i;
  }
  for (int i = 0; i < 10; i++)
  {
    std::cout << intArray[i] << std::endl;
  }
  return 0;
}
