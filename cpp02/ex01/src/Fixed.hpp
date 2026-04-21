#ifndef FIXED_HPP
# define FIXED_HPP


# include <iostream>
# include <string>
# include <cmath>

class Fixed {
private:
    int fixed_coma;
    const static int bits = 8;
public:
    Fixed();
    Fixed(int n);
    Fixed(float f);
    Fixed(const Fixed& copy);
    ~Fixed();
    Fixed &operator=(const Fixed& copy);
    int getRawBits(void)const;
    void setRawBits(int const raw);
    float toFloat( void ) const;
    int toInt( void ) const;
};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);
#endif 
