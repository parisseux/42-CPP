#include "Fixed.hpp"

Fixed::Fixed()
{
    fixed_coma = 0;
    //std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int n)
{
    fixed_coma = n << 8;
    //std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(float f)
{
    fixed_coma = roundf(f * 256);
    //std::cout << "Float construtor called" << std::endl;
}

Fixed::Fixed(const Fixed &copy)
{
    *this = copy;
    //std::cout << "Copy constructor called" << std::endl;
}

Fixed::~Fixed()
{
    //std::cout << "Destructor called" <<std::endl;
}

Fixed &Fixed::operator=(const Fixed &copy)
{
    if (this != &copy)
        this->fixed_coma = copy.getRawBits();
    return *this;
    //std::cout << "Copy assignemen operator called";
}

float Fixed::operator+(const Fixed &other) const
{
    return (this->toFloat() + other.toFloat());
}

float Fixed::operator-(const Fixed &other) const
{
    return (this->toFloat() - other.toFloat());
}

float Fixed::operator*(const Fixed &other) const
{
    return (this->toFloat() * other.toFloat());
}

float Fixed::operator/(const Fixed &other) const 
{
    return (this->toFloat() / other.toFloat());
}

bool Fixed::operator>(const Fixed &other) const
{
    if (this->toFloat() > other.toFloat())
        return true;
    else
        return false;
}

bool Fixed::operator<(const Fixed &other) const
{
    if (this->toFloat() < other.toFloat())
        return true;
    else
        return false;
}

bool Fixed::operator>=(const Fixed &other) const
{
    if (this->toFloat() >= other.toFloat())
        return true;
    else
        return false;
}

bool Fixed::operator<=(const Fixed &other) const
{
    if (this->toFloat() <= other.toFloat())
        return true;
    else
        return false;
}

bool Fixed::operator==(const Fixed &other) const
{
    if (this->toFloat() == other.toFloat())
        return true;
    else
        return false;
}

bool Fixed::operator!=(const Fixed &other) const
{
    if (this->toFloat() != other.toFloat())
        return true;
    else
        return false;
}

Fixed Fixed::operator++()
{
    fixed_coma++;
    return (*this);
}

Fixed Fixed::operator--()
{
    fixed_coma--;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed temp = *this;
    this->fixed_coma++;
    return (temp);
}

Fixed Fixed::operator--(int)
{
    Fixed temp = *this;
    this->fixed_coma--;
    return (temp);
}

int Fixed::getRawBits(void) const 
{
    //std::cout << "getRawBits member function called" << std::endl;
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

Fixed &Fixed::min(Fixed &first, Fixed &second)
{
    if (first.toFloat() <= second.toFloat())
        return first;
    else 
        return second;
}
const Fixed &Fixed::min(const Fixed &first, const Fixed &second)
{
    if (first.toFloat() <= second.toFloat())
        return first;
    else 
        return second;
}

Fixed &Fixed::max(Fixed &first, Fixed &second)
{
    if (first.toFloat() >= second.toFloat())
        return first;
    else 
        return second;
}

const Fixed &Fixed::max(const Fixed &first, const Fixed &second)
{
    if (first.toFloat() >= second.toFloat())
        return first;
    else 
        return second;
}
