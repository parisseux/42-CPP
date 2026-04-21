/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:30:26 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/07 15:49:34 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    std::cout << "A cat has join the party.\n" << std::endl;
}

Cat::~Cat()
{
    std::cout << "A cat went to sleep.\n" << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Meow~ The cat purrs softly.\n" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat copy constructor called\n"<<std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Cat assignment operator called\n"<<std::endl;
    if (this != &other)
        Animal::operator=(other);
    return *this;
}