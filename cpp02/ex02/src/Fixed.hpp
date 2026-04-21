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
    float operator+(const Fixed &other) const;
    float operator-(const Fixed &other) const;
    float operator*(const Fixed &other) const;
    float operator/(const Fixed &other) const;
    bool operator>(const Fixed &other) const;
    bool operator<(const Fixed &other) const;
    bool operator>=(const Fixed &other) const;
    bool operator<=(const Fixed &other) const;
    bool operator==(const Fixed &other) const;
    bool operator!=(const Fixed &other) const;
    Fixed operator++();
    Fixed operator--();
    Fixed operator++(int);
    Fixed operator--(int);
    int getRawBits(void)const;
    void setRawBits(int const raw);
    float toFloat( void ) const;
    int toInt( void ) const;
    static Fixed &min(Fixed &first, Fixed &second);
    static const Fixed &min(const Fixed &first, const Fixed &second);
    static Fixed &max(Fixed &first, Fixed &second);
    static const Fixed &max(const Fixed &first, const Fixed &second);
};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);
#endif 