#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{   std::ifstream rateFile("data.csv");
    if (!rateFile.is_open())
        throw FileException();
    std::string line;
    std::getline(rateFile, line);
    while (std::getline(rateFile, line))
    {
        size_t sep = line.find(',');
        std::string date = line.substr(0, sep);
        double rate = atof(line.substr(sep + 1).c_str());
        db[date] = rate;
    }
    rateFile.close();
    // std::cout << "BitcoinExchange constructor called" << std::endl;
}

BitcoinExchange::~BitcoinExchange()
{
    // std::cout << "BitcoinExchange destructor called" << std::endl;
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other)
{
    (void)other;
    // std::cout << "BitcoinExchange copy constructor called" << std::endl;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other) 
{
    (void)other;
    // std::cout << "BitcoinExchange copy assigment operator called" << std::endl;
    return (*this);
}

static std::string trim(const std::string &s)
{
    size_t start = 0;
    while (start < s.size() && std::isspace(s[start]))
        start++;
    size_t end = s.size();
    while (end > start && std::isspace(s[end - 1]))
        end--;
    return s.substr(start, end - start);
}

bool isValidDate(std::string &date)
{
    if (date.size() != 10 ||
        !isdigit(date[0]) || !isdigit(date[1]) ||
        !isdigit(date[2]) || !isdigit(date[3]) ||
        date[4] != '-' || !isdigit(date[5]) || 
        !isdigit(date[6]) || date[7] != '-' ||
        !isdigit(date[8]) || !isdigit(date[9]))
        return false;
    int year  = atoi(date.substr(0, 4).c_str());
    int month = atoi(date.substr(5, 2).c_str());
    int day   = atoi(date.substr(8, 2).c_str());
    if (month < 1 || month > 12)
        return false;
    if (day < 1 || day > 31)
        return false;
    std::tm t = {};
    t.tm_year = year - 1900;
    t.tm_mon  = month - 1;
    t.tm_mday = day;
    std::tm copy = t;
    std::mktime(&t);
    if (t.tm_year != copy.tm_year ||
        t.tm_mon  != copy.tm_mon ||
        t.tm_mday != copy.tm_mday)
        return false;
    return true;
}

std::string BitcoinExchange::checkDate(std::string &line)
{
    size_t sep = line.find('|');
    std::string date = trim(line.substr(0, sep));
    if (!isValidDate(date))
        throw BadInputException();
    return (date);
}

double BitcoinExchange::checkValue(std::string &line)
{
    size_t sep = line.find('|');
    std::string value = trim(line.substr(sep + 1));
    if (!value.empty() && value.back() == '\r')
        value.pop_back();
    char *end;
    double v = std::strtod(value.c_str(), &end);
    if (end == value.c_str())
        throw BadInputException();
    if (*end != '\0')
        throw BadInputException();
    if (v < 0)
        throw NegativeValueException();
    if (v > 1000)
        throw TooBigValueException();
    return (v);
}

double BitcoinExchange::findRate(std::string &date)
{
    std::map<std::string,double>::iterator key = db.find(date);
    if (key != db.end())
        return key->second;
    key = db.lower_bound(date);
    if (key == db.begin())
        throw NoRateException();
    key--;
    return (key->second);
}

void BitcoinExchange::processLine(std::string &line)
{
    try 
    {
        std::string date = checkDate(line);
        double value = checkValue(line);
        double exc_rate = findRate(date);
        double new_value = value * exc_rate;
        std::cout << date << " => " << value << " = " << new_value << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}

void BitcoinExchange::checkHeader(const std::string &header)
{
    if (header.empty())
        throw EmptyFileException();

    size_t sep = header.find('|');
    if (sep == std::string::npos)
        throw BadInputHeaderException();
    std::string left = trim(header.substr(0, sep));
    std::string right = trim(header.substr(sep + 1));

    if (left != "date" || right != "value")
        throw BadInputHeaderException();
}
