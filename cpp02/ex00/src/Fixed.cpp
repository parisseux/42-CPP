/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 16:08:58 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/02 11:14:43 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    fixed_coma = 0;
    std::cout << "Default constructor called" <<std::endl;
    
}

Fixed::Fixed(const Fixed &copy)
{
    *this = copy;
    std::cout << "Copy constructor called" << std::endl;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" <<std::endl;
}

Fixed &Fixed::operator=(const Fixed &copy)
{
    if (this != &copy)
        this->fixed_coma = copy.getRawBits();
    return *this;
    std::cout << "Copy assignemen operator called";
}

int Fixed::getRawBits(void) const 
{
    std::cout << "getRawBits member function called" << std::endl;
    return (this->fixed_coma);
}

void Fixed::setRawBits(int const raw)
{
    this->fixed_coma = raw ;
}

