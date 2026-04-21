#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Usage: ./btc file" << std::endl;
        return (1);
    }
    std::ifstream file(av[1]);
    if (!file.is_open())
    {
        std::cerr << "Error: could not open file." << std::endl;
        return (1);
    }
    try
    {
        BitcoinExchange btc;
        std::string line;
        std::getline(file, line);
        btc.checkHeader(line);
        while (std::getline(file, line))
            btc.processLine(line);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    return (0); 
}

