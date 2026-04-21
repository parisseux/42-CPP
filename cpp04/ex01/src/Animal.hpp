/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:30:29 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/07 15:42:11 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <iostream>
# include <string>

class Animal {
protected:
    std::string type;
public:
    Animal();
    Animal(const std::string &type);
    Animal(const Animal &other);
    virtual ~Animal();
    Animal &operator=(const Animal &other);
    virtual void makeSound() const;
    std::string getType() const;
};

#endif