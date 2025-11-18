#pragma once



class vector
{
private:
	int* _elements;
	int _size;
	int _capacity;
	int _resize_factor;

	
public:
	vector(int n = 10);
	vector(const vector& other);
	~vector();
	int size() const;
	int capacity() const;
	int resize_factor() const;
	bool empty() const;
	void push_back(const int& val);
	int pop_back();
	void reserve(int n);
	void resize(int n);
	void assign(int val);
	void resize(int n,const int& val);
	int& operator[](int n);

};
