/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:39:40 by pchatagn          #+#    #+#             */
/*   Updated: 2025/06/30 14:39:41 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <iostream>
# include <string>

class Zombie {
public:
    Zombie(std::string name);
    ~Zombie();
    void announce(void);
private:
    std::string name;
};

Zombie* newZombie(std::string name);
void randomChump(std::string name);

#endif
