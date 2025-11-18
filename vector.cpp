#include <iostream>
#include <string>
# include "vector.h"

vector::vector(int n = 10)
{
	if (n < 2)
	{
		n = 2;
	}
	this->_size = 0;
	this->_capacity = n;
	this->_resize_factor = 2;
	this->_elements = new int[_capacity];
}

vector::~vector()
{
	delete[] this->_elements;
	_elements = nullptr;
}

int vector::size() const
{
	return this->_size;
}

int vector::capacity() const
{
	return this->_capacity;
}

int vector::resize_factor() const
{
	return this->_resize_factor;
}

bool vector::empty() const
{
	return this->_size == 0;
}

void vector::push_back(const int& val)
{
	if (this->_size >= this->_capacity)
	{
		int new_capacity = this->_capacity * this->_resize_factor;
		int* new_elements = new int[new_capacity];
		for (int i = 0; i < this->_size; i++)
		{
			new_elements[i] = this->_elements[i];
		}
		delete[] this->_elements;
		this->_elements = new_elements;
		this->_capacity = new_capacity;
	}
	this->_elements[this->_size] = val;
	this->_size++;
}

int vector::pop_back()
{
	if (this->_size == 0)
	{
		std::cout << "error: pop from empty vector";
		return -9999;
	}
	this->_size--;
	return this->_elements[this->_size];
}

void vector::reserve(int n)
{
	if (n > this->_capacity)
	{
		int* new_elements = new int[n];
		for (int i = 0; i < this->_size; i++)
		{
			new_elements[i] = this->_elements[i];
		}
		delete[] this->_elements;
		this->_elements = new_elements;
		this->_capacity = n;
	}
}



void vector::resize(int n)
{
	int sub = 0, i = 0;
	if (n > this->_capacity)
	{
		reserve(n);
	}

	if (n > this->_size)
	{
		for (int i = this->_size; i < n; i++)
		{
			this->_elements[i] = 0;
		}
	}
	this->_size = n;
}

void vector::assign(int val)
{
	for (int i = 0; i < this->_size; i++)
	{
		this->_elements[i] = val;
	}
}


void vector::resize(int n, const int& val)
{
	if (n > this->_capacity)
	{
		reserve(n);
	}
	if (n > this->_size)
	{
		for (int i = this->_size; i < n; i++)
		{
			this->_elements[i] = val;
		}
	}
	this->_size = n;
}

vector::vector(const vector& other)
{
	this->_size = other._size;
	this->_capacity = other._capacity;
	this->_resize_factor = other._resize_factor;
	this->_elements = new int[this->_capacity];
	for (int i = 0; i < this->_size; i++)
	{
		this->_elements[i] = other._elements[i];
	}
}

int& vector::operator[](int n)
{
	if (n < 0 || n >= this->_size)
	{
		std::cout << "error: the size is too big";
		return this->_elements[0];
	}
	return this->_elements[n];
}

