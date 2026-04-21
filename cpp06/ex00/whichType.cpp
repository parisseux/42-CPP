#include "ScalarConverter.hpp"

bool is_char(const std::string s)
{
    if (isdigit(s[0]))
        return (false);
    else
    {
        std::cout << "Type is char" << std::endl;
        return (true);
    }
}

bool is_special(const std::string s)
{
    if (s == "nan" || s == "nanf" || s == "+inf" ||
        s == "+inff" || s == "-inf" ||
        s == "-inff")
        return (true);
    else 
        return (false);
}

bool is_int(const std::string s , size_t len)
{
    size_t i = 0;
    if (len == 0)
        return false;
    if (s[0] == '+' || s[0] == '-')
        i++;
    if (i == len)
        return false;
    while (i < len)
    {
        if (!isdigit(s[i]))
            return (false);
        i++;
    }
    if (len - (s[0] == '+' || s[0] == '-') > 10)
        return false;
    return true;
}

bool is_float(const std::string s, size_t len)
{
    if (len < 4)
        return (false);
    size_t i = 0;
    if (s[i] == '+' || s[i] == '-')
        i++;
    size_t dot = s.find(".");
    if (dot == std::string::npos)
        return false;
    while (i < dot)
    {
        if (!isdigit(s[i]))
            return (false);
        i++;
    }
    i = dot + 1;
    while ( i < len - 1)
    {
        if (!isdigit(s[i]))
            return (false);
        i++;
    }
    if (s[len - 1] != 'f')
        return (false);
    return (true);

}

bool is_double(const std::string s, size_t len)
{
    if (len < 3)
        return (false);
    size_t i = 0;
    if (s[i] == '+' || s[i] == '-')
        i++;
    size_t dot = s.find(".");
    if (dot == std::string::npos)
        return false;
    while (i < dot)
    {
        if (!isdigit(s[i]))
            return (false);
        i++;
    }
    i = dot + 1;
    while ( i < len)
    {
        if (!isdigit(s[i]))
            return (false);
        i++;
    }
    return (true);
}

int whichType(const std::string s, size_t len) 
{
    //char
    if (len == 1 && is_char(s))
        return (1);
    //special
    else if (is_special(s))
        return (2);
    //int
    else if (s.find(".") == std::string::npos && is_int(s, len))
        return (3);
    //float 
    else if (s.find(".") && s.find("f") && is_float(s, len))
        return (4);
    //double
    else if (s.find(".") && s.find("f")== std::string::npos && is_double(s, len))
        return (5);
    else 
        return (-1);

}