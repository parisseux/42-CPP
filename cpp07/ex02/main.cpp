#include <iostream>
#include <string>
#include "Array.hpp"

int main() {
    std::cout << "----- TEST:INT -----" << std::endl;
    Array<int> a(5);
    for (unsigned int i = 0; i < a.size(); i++)
        a[i] = i * 10;
    std::cout << "Tableau a: ";
    for (unsigned int i = 0; i < a.size(); i++)
        std::cout << a[i] << " ";
    std::cout << std::endl;
    std::cout << std::endl;

    // Test constructeur par copie
    Array<int> b(a);
    std::cout << "Tableau b (copie de a): ";
    for (unsigned int i = 0; i < b.size(); i++)
        std::cout << b[i] << " ";
    std::cout << std::endl;
    std::cout << std::endl;

    // Modifier b pour vérifier deep copy
    b[0] = 999;
    std::cout << "------- TEST: DEEP COPY -------" << std::endl;
    std::cout << "a[0] = " << a[0] << " (doit rester 0)" << std::endl;
    std::cout << "b[0] = " << b[0] << " (doit être 999)" << std::endl;
    std::cout << std::endl;

    // Test exceptions
    std::cout << "------- TEST: OUT OF BOUND -------" << std::endl;
    try {
        a[10] = 42;
    } catch (const std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    try {
        int x = a[-1];
        (void)x;
    } catch (const std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n----- TEST: STRING -----" << std::endl;
    Array<std::string> names(3);
    names[0] = "Alice";
    names[1] = "Bob";
    names[2] = "Charlie";

    for (unsigned int i = 0; i < names.size(); i++)
        std::cout << names[i] << " ";
    std::cout << std::endl;
    std::cout << std::endl;

    // Copie et modification
    std::cout << "------- TEST: DEEP COPY -------" << std::endl;
    Array<std::string> namesCopy(names);
    namesCopy[1] = "David";
    std::cout << "names[1] = " << names[1]<< std::endl;
    std::cout << "namesCopy[1] = " << namesCopy[1] << std::endl;

    return 0;
}