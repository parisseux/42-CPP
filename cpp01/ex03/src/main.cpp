/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 17:24:06 by pchatagn          #+#    #+#             */
/*   Updated: 2025/06/30 18:35:34 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int main()
{
    //human A

    Weapon knife = Weapon("knife");
    HumanA sarah = HumanA("Sarah", knife);
    sarah.attack();
    knife.setType("kitchen knife");
    sarah.attack();

    //human B
    HumanB paul = HumanB("Paul");
    paul.attack();
    Weapon gun("gun");
    paul.takeWeapon(gun);
    paul.attack();
    gun.setType("mitraillette");
    paul.attack();
    
    return (0);
}