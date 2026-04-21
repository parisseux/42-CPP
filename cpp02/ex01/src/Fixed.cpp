#include "Fixed.hpp"


Fixed::Fixed()
{
    fixed_coma = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int n)
{
    fixed_coma = n << 8;
    std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(float f)
{
    fixed_coma = roundf(f * 256);
    std::cout << "Float construtor called" << std::endl;
}

Fixed::Fixed(const Fixed &copy)
{
    *this = copy;
    std::cout << "Copy constructor called" << std::endl;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" <<std::endl;
}

Fixed &Fixed::operator=(const Fixed &copy)
{
    if (this != &copy)
        this->fixed_coma = copy.getRawBits();
    return *this;
    std::cout << "Copy assignemen operator called";
}

int Fixed::getRawBits(void) const 
{
    std::cout << "getRawBits member function called" << std::endl;
    return (this->fixed_coma);
}

void Fixed::setRawBits(int const raw)
{
    this->fixed_coma = raw ;
}

float Fixed::toFloat( void ) const
{
    return (float)fixed_coma / 256;
}


int Fixed::toInt( void ) const
{
    return (int)fixed_coma >> 8;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
	return (out);
}
	