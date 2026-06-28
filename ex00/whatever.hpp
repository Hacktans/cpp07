#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>
#include <cstdlib>

template <typename T> void swap(T &a, T &b)
{
    T tmp;
    
    tmp = a;
    a = b;
    b = tmp;
}

template <typename T> const T& min(const T &a, const T &b)
{
    if(a > b)
        return(b);
    else if(a == b)
        return(b);
    else
        return(a);
}

template <typename T> const T& max(const T &a, const T &b)
{
    if(a > b)
        return(a);
    else if(a == b)
        return(b);
    else
        return(b);
}

#endif