#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <cstdlib>

template <typename T, typename Func>
void iter(T *array, const int length, Func F)
{
    for (int i = 0; i < length; i++)
    {
        F(array[i]);
    }
}

template <typename T>
void print_element(T const & x) 
{
    std::cout << x << " ";
}

#endif