/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkatsuma <tkatsuma@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 08:56:21 by tkatsuma          #+#    #+#             */
/*   Updated: 2026/12/15 09:46:23 by tkatsuma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_TPP
#define ARRAY_TPP

#include "Array.hpp"

template <typename T>
Array<T>::Array(void) : _elements(NULL), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _elements(new T[n]()), _size(n) {}

template <typename T>
Array<T>::Array(const Array &other)
    : _elements(new T[other._size]()), _size(other._size) {
  for (unsigned int i = 0; i < _size; i++) {
    _elements[i] = other._elements[i];
  }
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other) {
  if (this != &other) {
    T *const copy = new T[other._size]();
    for (unsigned int i = 0; i < other._size; i++) {
      copy[i] = other._elements[i];
    }
    delete[] _elements;
    _elements = copy;
    _size     = other._size;
  }
  return *this;
}

template <typename T>
Array<T>::~Array(void) {
  delete[] _elements;
}

template <typename T>
T &Array<T>::operator[](unsigned int index) {
  if (index >= _size) {
    throw OutOfBoundsException();
  }
  return _elements[index];
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const {
  if (index >= _size) {
    throw OutOfBoundsException();
  }
  return _elements[index];
}

template <typename T>
unsigned int Array<T>::size(void) const {
  return _size;
}

template <typename T>
const char *Array<T>::OutOfBoundsException::what() const throw() {
  return "index out of bounds";
}

#endif
