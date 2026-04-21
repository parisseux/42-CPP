/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:39:37 by pchatagn          #+#    #+#             */
/*   Updated: 2025/06/30 14:39:38 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string zombie_name)
{
    name = zombie_name;
}

Zombie::~Zombie()
{
    std::cout << "\n--- " << name << " has been destroyed!" << " ---\n" << std::endl;
}

void Zombie::announce(void)
{
    std::cout << name << ": BraiiiiinzzzzZ..." << std::endl;
}