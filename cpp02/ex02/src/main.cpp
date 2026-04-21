#include "Fixed.hpp"

int main( void ) {
    Fixed a;
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;


    //test supplementaire 
    std::cout << "\n\n-----Test supplementaire-------\n\n" << std::endl;
    Fixed const c( Fixed( 5.05f ) + Fixed( 2 ) );
    Fixed const d( Fixed( 5.05f ) - Fixed( 2 ) );
    Fixed const e( Fixed( 5.05f ) / Fixed( 2 ) );
    Fixed const f = e;
    std::cout << c << std::endl;
    std::cout << d << std::endl;
    std::cout << e << std::endl;
    std::cout << std::boolalpha << (c > b) << std::endl;
    std::cout << std::boolalpha << (c < b) << std::endl;
    std::cout << std::boolalpha << (e == f) << std::endl;
    std::cout << std::boolalpha << (e != f) << std::endl;
    std::cout << Fixed::max( c, d ) << std::endl;
    std::cout << Fixed::min( c, d ) << std::endl;

    return 0;
}