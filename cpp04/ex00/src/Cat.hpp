/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:30:23 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/07 15:43:27 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"

class Cat :public Animal
{
public:
    Cat();
    ~Cat();
    Cat(const Cat& other);
    Cat &operator=(const Cat& other);
    void makeSound() const;
};
#endif