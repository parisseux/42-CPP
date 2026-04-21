/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:30:31 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/07 15:49:21 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Animal.hpp"

Animal::Animal() : type("unknown")
{
    std::cout << "Animal of type " << type << " has been constructed.\n" << std::endl;
}

Animal::Animal(const std::string &type) : type(type)
{
    std::cout << "Animal of type " << type << " has been constructed.\n" << std::endl;
}

Animal::~Animal()
{
    std::cout << "Animal of type " << type << " has been destructed.\n" << std::endl;
}

Animal::Animal(const Animal &other)
{
    std::cout << "Animal copy constructor called\n"<<std::endl;
    *this = other;
}

Animal &Animal::operator=(const Animal &other)
{
    if (this != &other)
        this->type = other.type;
    return *this;
}

void Animal::makeSound() const
{
    std::cout << "Some undistinguished animal noise.\n" << std::endl;
}

std::string Animal::getType() const
{
    return (type);
}