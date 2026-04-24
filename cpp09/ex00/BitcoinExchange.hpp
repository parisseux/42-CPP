#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

# include <iostream>
# include <string>
# include <fstream>
# include <algorithm>
# include <cctype>
# include <map>


class BitcoinExchange
{
private: 
    std::map<std::string,double> _db;
public:
    BitcoinExchange();
    ~BitcoinExchange();
    BitcoinExchange(const BitcoinExchange &other);
    BitcoinExchange &operator=(const BitcoinExchange &other);
    void processLine(std::string &line);
    void checkHeader(const std::string &header);
    std::string checkDate(std::string &line);
    double checkValue(std::string &line);
    double findRate(std::string &data);
    
    class BadInputHeaderException : public std::exception {
    public: const char *what() const throw() { return "Error: Bad input header."; }
    };
    class EmptyFileException : public std::exception {
    public: const char *what() const throw() { return "Error: Empty file."; }
    };
    class BadInputException : public std::exception {
    public: const char *what() const throw() { return "Error: Bad Input."; }
    };
    class NegativeValueException : public std::exception {
    public: const char *what() const throw() { return "Error: Not a positive number."; }
    };
    class TooBigValueException : public std::exception {
    public: const char *what() const throw() { return "Error: Too large a number."; }
    };
    class FileException : public std::exception {
    public: const char *what() const throw() { return "Error: Could not open data.csv."; }
    };
    class NoRateException : public std::exception {
    public: const char *what() const throw() { return "Error: Could not find anterior rate exchange in data.csv."; }
    };
};

#endif
