#include "Serializer.hpp"
#include "Data.hpp"

int main()
{
    Data d;
    d.setValue(2);
    d.setName("Dav");

    std::cout << "Original data:" << std::endl;
    std::cout << "Value: " << d.getValue() << std::endl;
    std::cout << "Name: " << d.getName() << std::endl;
    std::cout << "Address: " << &d << std::endl;

    uintptr_t raw = Serializer::serialize(&d);
    Data *ptr = Serializer::deserialize(raw);

    std::cout << "New data:" << std::endl;
    std::cout << "Value: " << ptr->getValue() << std::endl;
    std::cout << "Name: " << ptr->getName() << std::endl;
    std::cout << "Address: " << ptr << std::endl;

}

