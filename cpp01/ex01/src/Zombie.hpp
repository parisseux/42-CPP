#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <iostream>
# include <string>

class Zombie {
private:
    std::string name;
public:
    Zombie();
    ~Zombie();
    void setName(std::string zombie_name);
    void announce(void);
};

Zombie* zombieHorde(int N, std::string name);

#endif