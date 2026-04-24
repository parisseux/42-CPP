#include "RPN.hpp"

RPN::RPN(){ }

//on rajoute les nombres. si on tombe sur un operateur on vérifie que y a 2 nombres et si oui on applique loperation
// et on push le resultat
RPN::RPN(const std::string &inputStr)
{
    std::stringstream ss(inputStr);
    std::string token;

    while (ss >> token)
    {
        if (std::isdigit(token[0]) || (token[0] == '-' && token.length() > 1))
        {
            int number;
            std::stringstream convert(token);
            convert >> number;
            _stack.push(number);
        }
        else if (token.length() == 1 && (token[0] == '+' || token[0] == '-' || token[0] == '*' || token[0] == '/'))
        {
            if (_stack.size() < 2)
                throw WrongInputException();
            int b = _stack.top(); _stack.pop();
            int a = _stack.top(); _stack.pop();
            int result;
            if (token[0] == '+')
                result = a + b;
            else if (token[0] == '-')
                result = a - b;
            else if (token[0] == '*')
                result = a * b;
            else if (token[0] == '/')
                result = a / b;
            else
                throw WrongInputException();
            _stack.push(result);
        }
        else
            throw WrongInputException();
    }
    if (_stack.size() != 1)
        throw WrongInputException();
    std::cout << _stack.top() << std::endl;

}

RPN::RPN(const RPN &other)
{
    _stack = other._stack;
}
RPN &RPN::operator=(const RPN &other)
{
    if (this != &other)
		_stack = other._stack;
	return (*this);
}
    
RPN::~RPN() { }
