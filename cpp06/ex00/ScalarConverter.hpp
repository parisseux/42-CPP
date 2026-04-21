#ifndef SCALARACONVERTER_HPP
# define SCALARACONVERTER_HPP

# include <iostream>
# include <string>

class ScalarConverter {
private: 
    ScalarConverter();
    ~ScalarConverter();
    ScalarConverter(ScalarConverter &other);
    ScalarConverter &operator=(ScalarConverter & other);
public: 
    static void convert(const std::string s);
};

int whichType(const std::string s, size_t len);
void convert_char(const std::string s);
void print_special(const std::string s);
void convert_int(const std::string s);
void convert_float(const std::string s);
void convert_double(const std::string s);


#endif