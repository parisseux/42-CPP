#include "iter.hpp"

int main(void)
{
    //test tableau de int
    std::cout << "----------- TEST:INT ----------" << std::endl;
    int table[] = {1, 2, 3, 4, 5};
    std::cout << "Avant : " << std::endl;
    for (int i = 0; i < 5; i++)
        std::cout << table[i] << " ";
    std::cout << std::endl;
    iter(table, 5, doubledouble<int>);
    std::cout << "Après : " << std::endl;
    for (int i = 0; i < 5; i++)
        std::cout << table[i] << " ";
    std::cout << std::endl;

    //tableau de char
    std::cout << std::endl;
    std::cout << "----------- TEST:CHAR ----------" << std::endl;
    char table2[] ={'a', 'b', 'c', 'd', 'e'};
    std::cout << "Avant : " << std::endl;
    for (int i = 0; i < 5; i++)
        std::cout << table2[i] << " ";
    std::cout << std::endl;
    iter(table2, 5, MAJ<char>);
    std::cout << "Après : " << std::endl;
    for (int i = 0; i < 5; i++)
        std::cout << table2[i] << " ";
    std::cout << std::endl;

    //test pour parametre const dans fonction
    std::cout << std::endl;
    std::cout << "----------- TEST:CHAR const ----------" << std::endl;
    const char table3[] ={'a', 'b', 'c', 'd', 'e'};
    iter(table3, 5, read<const char>);
    return 0;

}