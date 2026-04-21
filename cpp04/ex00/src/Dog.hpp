/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:30:20 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/07 15:42:42 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"

class Dog :public Animal
{
public: 
    Dog();
    Dog(const Dog& other);
    Dog &operator=(const Dog& other);
    ~Dog();
    void makeSound() const;
};

#endif