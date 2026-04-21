/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:26:43 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/08 13:26:43 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Animal.hpp"
#include "../inc/Cat.hpp"
#include "../inc/Dog.hpp"
#include "../inc/Brain.hpp"

int main()
{

  // test pour voir quon peut pas instancie animal
  //  Animal b;
  //  Animal *b;
  //  b = new Animal();

  // creation d'un tableau d'animaux half cat/half dog
  int size = 2;
  Animal *a[size];
  for (int i = 0; i < size / 2; i++)
  {
    a[i] = new Dog();
  }
  for (int i = size / 2; i < size; i++)
  {
    a[i] = new Cat();
  }

  // cleaning
  for (int i = 0; i < size; i++)
  {
    delete a[i];
  }

  // test creation et destruction
  const Animal *j = new Dog();
  const Animal *i = new Cat();
  delete j;
  delete i;

  // test de copie profonde Dog
  Dog mimi;
  mimi.setIdea(0, "Je veux courir !");
  mimi.setIdea(1, "Je veux manger !");

  Dog lala = mimi;
  lala.setIdea(0, "Je veux marcher!");
  std::cout << mimi.getIdea(0) << std::endl;
  std::cout << mimi.getIdea(1) << std::endl;
  std::cout << lala.getIdea(0) << std::endl;
  std::cout << lala.getIdea(1) << std::endl;

  // operateur d'affectation
  Cat Ras;
  Ras.setIdea(0, "dormir sur le canape");
  Cat paillette;
  paillette = Ras;
  Ras.setIdea(0, "chasser un oiseau");
  std::cout << paillette.getIdea(0) << std::endl;
  std::cout << Ras.getIdea(0) << std::endl;

  return (0);
}