#include "RPN.hpp"

int main (int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "usage: ./RPN reverse_polish_expression" << std::endl;   
        return (1);     
    }
    try
	{
		RPN rpn(av[1]);
		// std::cout << rpn.getResult() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
    return (0);
}