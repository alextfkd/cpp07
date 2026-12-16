/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 08:55:59 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/15 09:46:16 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <exception>
#include <iostream>

template <typename T>
class Array {
 private:
  T           *_elements;
  unsigned int _size;

 public:
  Array(void);
  Array(unsigned int n);
  Array(const Array &other);
  Array &operator=(const Array &other);
  ~Array(void);

  T       &operator[](unsigned int index);
  const T &operator[](unsigned int index) const;

  unsigned int size(void) const;

  class OutOfBoundsException : public std::exception {
   public:
    virtual const char *what() const throw();
  };
};

#include "Array.tpp"

#endif
