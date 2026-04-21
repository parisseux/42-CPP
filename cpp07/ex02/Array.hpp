#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>

template <typename T>
class Array {
private: 
    T* _array;
    unsigned int _size;
public:
    Array(); //create an empty array
    Array(unsigned int n); //create an array of n element intialiysed by default 
    Array(const Array &other);
    Array &operator=(const Array & other);
    ~Array();
    T& operator[](unsigned int i);
    const T& operator[](unsigned int i) const;
    unsigned int size() const; //retourne size
};

#include "Array.tpp"

#endif 
