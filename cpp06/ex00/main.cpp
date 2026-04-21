#include "ScalarConverter.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Please inter a char, an int, a float or a double." << std::endl;
        return (1);
    }
    std::string s = av[1];
    ScalarConverter::convert(s);
    return (0);
}