#include "Zombie.hpp"

int main(void)
{
    Zombie *horde;
    int n = 5;
    horde = zombieHorde(n, "Salma");
    for (int i = 0; i < n; i++)
    {
        horde[i].announce();
    }
    delete[] horde;
    return (0);
}