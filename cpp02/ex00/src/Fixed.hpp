/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pchatagn <pchatagn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 16:04:03 by pchatagn          #+#    #+#             */
/*   Updated: 2025/07/02 11:27:14 by pchatagn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>

class Fixed {
private:
    int fixed_coma;
    const static int bits = 8;
public:
    Fixed();
    Fixed(const Fixed& copy);
    ~Fixed();
    Fixed &operator=(const Fixed& copy);
    int getRawBits(void)const;
    void setRawBits(int const raw);
};

#endif