/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:39:48 by pchatagn          #+#    #+#             */
/*   Updated: 2025/06/30 14:39:49 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    Zombie *NewZombie;

    NewZombie = newZombie("Patrick");
    NewZombie->announce();
    randomChump("Laura");
    delete NewZombie;
    return (0);
}