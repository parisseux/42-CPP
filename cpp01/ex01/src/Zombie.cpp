#include "Zombie.hpp"

Zombie::Zombie() {}

void Zombie::announce(void)
{
    std::cout << name << ": BraiiiiinzzzzZ..." << std::endl;
}

void Zombie::setName(std::string zombie_name)
{
    name = zombie_name;
}

Zombie::~Zombie()
{
    std::cout << name << " has been destroyed!" << std::endl;
}