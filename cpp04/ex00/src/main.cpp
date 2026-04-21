/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:26:43 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/08 10:18:27 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Animal.hpp"
#include "../inc/Cat.hpp"
#include "../inc/Dog.hpp"

int main()
{
      // Création dynamique (heap)
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << "\n-- Sons --\n\n";
    i->makeSound();
    j->makeSound();
    meta->makeSound();

    std::cout << "\n-- Types --\n\n";
    std::cout << "meta is a: " << meta->getType() << std::endl;
    std::cout << "j is a: " << j->getType() << std::endl;
    std::cout << "i is a: " << i->getType() << std::endl;

    // Création sur la pile (stack) pour Dog
    std::cout << "\n-- Création sur la pile Dog--\n\n";
    Dog dog1;

    dog1.makeSound();

    // Test constructeur de copie pour Dog
    std::cout << "\n-- Test constructeur de copie Dog--\n\n";
    Dog dog2 = dog1;   // copie
    dog2.makeSound();

    // Test opérateur d’affectation pour Cat
    std::cout << "\n-- Test opérateur d'affectation Dog--\n\n";
    Dog dog3;
    dog3 = dog2;
    dog3.makeSound();

    // Nettoyage des objets dynamiques
    delete meta;
    delete j;
    delete i;
    return (0);
}