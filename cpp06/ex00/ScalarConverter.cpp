#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
    //std::cout << "ScalarConverter constructor called." << std::endl;
}

ScalarConverter::~ScalarConverter()
{
    //std::cout << "ScalarConverter destructor called." << std::endl;
}

ScalarConverter::ScalarConverter(ScalarConverter &other)
{
    *this = other;
    //std::cout << "ScalarConverter copy constructor called." << std::endl;
}

ScalarConverter &ScalarConverter::operator=(ScalarConverter & other)
{
    (void)other;
    //std::cout << "ScalarConverter copy assignement operator called." << std::endl;
    return (*this);
}

void ScalarConverter::convert(const std::string s)
{
    size_t len = s.length();
    int type = whichType(s, len);
    switch (type)
    {
        case -1:
            std::cout << "Invalid input" << std::endl;
            break ;
        case 1:
            convert_char(s);
            break ;
        case 2:
            print_special(s);
            break ;
        case 3:
            convert_int(s);
            break ;
        case 4:
            convert_float(s);
            break ;
        case 5:
            convert_double(s);
            break ;
    }
}