/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:30:17 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/07 15:49:12 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Dog.hpp"

Dog::Dog() : Animal("Dog")
{
    std::cout << "A dog has join the party.\n" << std::endl;
}

Dog::~Dog()
{
    std::cout << "A dog went to sleep.\n" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Woof! Woof! The dog barks happily.\n" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog copy constructor called\n" <<std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog assignment operator called\n"<<std::endl;
    if (this != &other)
        Animal::operator=(other);
    return *this;
}