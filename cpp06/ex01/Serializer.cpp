#include "Serializer.hpp"

Serializer::Serializer()
{
    // std::cout << "Serializer constructor called." << std::endl;
}

Serializer::~Serializer()
{
    // std::cout << "Serializer destructor called." << std::endl;
}
Serializer::Serializer(Serializer & other)
{
    *this = other;
    // std::cout << "Serializer copyconstructor called." << std::endl;
}
Serializer &Serializer::operator=(Serializer &other)
{
    (void)other;
     // std::cout << "Serializer copy assignement operator called." << std::endl;
    return (*this);
}

uintptr_t Serializer::serialize(Data* ptr)
{
    return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serializer::deserialize(uintptr_t raw)
{
    return reinterpret_cast<Data*>(raw);
}