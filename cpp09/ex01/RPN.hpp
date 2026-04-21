#ifndef RPN_HPP
# define RPN_HPP

# include <iostream>
# include <string>
# include <stack>
# include <algorithm>
# include <cctype>
# include <sstream>
# include <stdexcept>

class RPN {
private:
    std::stack<int> _stack;
public:
    RPN();
    RPN(const std::string &polishExp);
    RPN(const RPN &other);
    RPN &operator=(const RPN &other);
    ~RPN();
    class WrongInputException : public std::exception
    {
        const char* what() const throw() { return "Wrong input!";}
    };

};

#endif