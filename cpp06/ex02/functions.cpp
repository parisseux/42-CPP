#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base * generate(void)
{
    int r = std::rand() % 3;
    if (r == 0)
        return (new A);
    if (r == 1)
        return (new B);
    return (new C);

}
//dynmaic cast permet de convertir un pointeur ou un ref vers une classe dérivée
//seul cast qui run a l'execution et non a la compilation
//parfait pour le cas de polymorphisme
void identify(Base* p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "A";
    else if (dynamic_cast<B*>(p))
        std::cout << "B";
    else if (dynamic_cast<C*>(p))
        std::cout << "C";
}

//utilise catch car reference ne peux pas être null
void identify(Base& p)
{
    try {
        A& a = dynamic_cast<A&>(p);
        (void)a;
        std::cout << "A" << std::endl;
        return;
    }
    catch (std::bad_cast&) {}

    try {
        B& b = dynamic_cast<B&>(p);
        (void)b;
        std::cout << "B" << std::endl;
        return;
    }
    catch (std::bad_cast&) {}

    try {
        C& c = dynamic_cast<C&>(p);
        (void)c;
        std::cout << "C" << std::endl;
        return;
    }
    catch (std::bad_cast&) {}

}