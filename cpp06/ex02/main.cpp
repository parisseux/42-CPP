#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include "functions.hpp"
# include <random>
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(static_cast<unsigned int>(std::time(0)));
    int i = 1;
    while (i <= 5)
    {
        std::cout << "------------------------------------" << std::endl;
        std::cout << "TEST: " << i << std::endl;
        Base *B1 = generate();
        std::cout << "Pointer : ";
        identify(B1);
        std::cout << std::endl;
        std::cout << "Reference : ";
        identify(*B1);
        delete(B1);
        std::cout << std::endl;
        i++;
    }
    return (0);
}
