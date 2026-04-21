/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 17:24:09 by pchatagn          #+#    #+#             */
/*   Updated: 2025/06/30 18:32:54 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string &weapon) : type(weapon) {}

const std::string& Weapon::getType() const
{
    return (this->type);
    
}

void Weapon::setType(const std::string &type)
{
    this->type = type;
}

Weapon::~Weapon()
{
    std::cout << "The " << this->type << " has been lost." << std::endl;
}