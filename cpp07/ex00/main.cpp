
#include "whatever.hpp"

template < typename T >
void swap(T &x, T &y)
{
    T c = x;
    x = y;
    y = c;
}

template < typename T>
T const & max(T const &x, T const &y)
{
    return (x>=y ? x : y);
}

template < typename T>
T const & min(T const &x, T const &y)
{
    return (x<=y ? x : y);
}

int main( void ) 
{
    //int 
    std::cout << "TEST: INT" << std::endl;
    int a = 2;
    int b = 3;
    ::swap( a, b );
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
    std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;

    //string
    std::cout << "TEST: STRING" << std::endl;
    std::string c = "chaine1";
    std::string d = "chaine2";
    ::swap(c, d);
    std::cout << "c = " << c << ", d = " << d << std::endl;
    std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
    std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;

    //char 
    std::cout << "TEST: CHAR" << std::endl;
    char e = '$';
    char f = '%';
    ::swap(e, f);
    std::cout << "e = " << e << ", f = " << f << std::endl;
    std::cout << "min( e, f ) = " << ::min( e, f ) << std::endl;
    std::cout << "max( e, f ) = " << ::max( e, f ) << std::endl;

    return 0;
}