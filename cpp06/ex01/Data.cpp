#include "Data.hpp"

Data::Data() : _value(10), _name("unknown")
{
   // std::cout << "Data constructor called." << std::endl;
}

Data::~Data()
{
  // std::cout << "Data destructor called." << std::endl;   
}
Data::Data(Data &other)
{
    this->_value = other._value;
    // std::cout << "Data constructor called." << std::endl;
}

Data &Data::operator=(Data & other)
{
    if (this != &other)
        this->_value = other._value;
    return (*this);
}

int Data::getValue() const
{
    return (_value);
}
void Data::setValue(int value)
{
    this->_value = value;
}

std::string Data::getName() const
{
    return (_name);
}

void Data::setName(std::string name)
{
    this->_name = name;
}