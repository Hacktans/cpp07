#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <cstdlib>
#include <exception>

template <typename T> class Array
{
private:
	T *arr;
	unsigned int _size;
public:	
	Array()
	{
		arr = NULL;
		_size = 0;
	};
	Array(unsigned int n)
	{
		_size = n;
		arr = new T[n]();
	}
	Array(const Array &other)
	{
		this->arr = new T[other._size]();
		this->_size = other._size;
		for (unsigned int i = 0; i < _size; i++)
		{
			this->arr[i] = other.arr[i];
		}
	}
	Array &operator=(const Array &other)
	{
		if(this != &other)
		{
			delete [] this->arr;
			this->arr = new T[other._size]();
			this->_size = other._size;
			for (unsigned int i = 0; i < _size; i++)
			{
				this->arr[i] = other.arr[i];
			}
		}
		return(*this);
	}
	class rangeException : public std::exception
	{
		virtual const char *what() const throw()
		{
			return("Index out of bounds");
		}
	};
	T& operator[](unsigned int index)
	{
		if(index >= this->_size)
			throw rangeException();
		else
			return(arr[index]);
	}
	const T& operator[](unsigned int index) const
	{
    	if(index >= this->_size)
        	throw rangeException();
    	else
        	return(arr[index]);
	}
	unsigned int size(void) const
	{
		return(this->_size);
	}
	~Array()
	{
		if(arr)
			delete[] arr;
	};
};


#endif