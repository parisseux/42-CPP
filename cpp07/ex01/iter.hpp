#ifndef ITER_HPP
# define ITER_HPP

# include <iostream>
# include <string>

template <typename T>
void MAJ(T &x)
{
    x -= 32;
}
template <typename T>
void doubledouble(T &x)
{
    x *= 2;
}

template <typename T>
void read(T const &c)
{
    std::cout << c << std::endl;
}
template <typename T, typename F>
void iter(T *array, const size_t len, F func)
{
    size_t i= 0;
    while (i < len)
    {
        func(array[i]);
        i++;
    }
}

template <typename T, typename F>
void iter(T const *array, const size_t len, F func)
{
    for (size_t i = 0; i < len; i++)
        func(array[i]);
}

#endif