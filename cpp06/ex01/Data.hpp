#ifndef DATA_HPP
# define DATA_HPP

# include <iostream>
# include <string>

class Data
{
private:
    int _value;
    std::string _name;
public:
    Data();
    ~Data();
    Data(Data &other);
    Data &operator=(Data & other);
    int getValue() const;
    void setValue(int value);
    std::string getName() const;
    void setName(std::string name);
};

#endif