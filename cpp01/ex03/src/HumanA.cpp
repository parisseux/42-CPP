/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 17:23:58 by pchatagn          #+#    #+#             */
/*   Updated: 2025/06/30 18:31:53 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

HumanA::HumanA(std::string new_name, Weapon &weapon) : name(new_name), weapon(weapon) {
    std::cout << name << " has taken a " << weapon.getType() << " and joined the battlefield." << std::endl;
}

void HumanA::attack()
{
    std::cout << name << " attacks with her " << weapon.getType() << std::endl;
}

HumanA::~HumanA()
{
    std::cout << name << " has been killed." << std::endl;
}