#include "Stack.h"
#include <iostream>

using namespace std;

int Stack::staticId = 1;

// Default
Stack::Stack() : _id(staticId++), _maxSize(10), _currentSize(0)
{
	_stack = new int[_maxSize];
	cout << "Constructor" << endl;
}

// Explicit
Stack::Stack(int maxSize) : _id(staticId++), _maxSize(maxSize), _currentSize(0)
{
	_stack = new int[_maxSize];
	cout << "Explicit Constructor" << endl;
}

// Destructor
Stack::~Stack()
{
	delete[] _stack;
	cout << "Destructor" << endl;
}

// Copy constructor
Stack::Stack(const Stack& original) : _id(original._id)
{
	copyHelper(original);
	cout << "Copy Constructor" << endl;
}

// Assignment operator
Stack& Stack::operator=(const Stack& original)
{
	cout << "Operator assignment" << endl;
	if (&original != this)
	{
		delete[] _stack;
		copyHelper(original);
	}

	return *this; // For cascading
}

// Copy helper to avoid code duplication
void Stack::copyHelper(const Stack& original)
{
	_maxSize = original._maxSize;
	_currentSize = original._currentSize;
	_stack = new int[_maxSize];

	for (int i = 0; i < _currentSize; i++)
	{
		_stack[i] = original._stack[i];
	}
}

// Push to end for simulating a LIFO system
void Stack::push(int element)
{
	if (!isFull())
	{
		_stack[_currentSize] = element;
		_currentSize++;
	}
}

// Pop from end to simulate a LIFO system
void Stack::pop()
{
	if (!isEmpty())
	{
		_currentSize--;
	}
}

// Check if the stack is full
bool Stack::isFull() const
{
	return _currentSize == _maxSize;
}

// Check if stack is empty
bool Stack::isEmpty() const
{
	return _currentSize == 0;
}

// Get value at the top of the stack (last element)
int Stack::topVal() const
{
	if (isEmpty())
	{
		throw runtime_error("Stack is empty, there is no top value!");
	}
	return _stack[_currentSize - 1];
}

// Getters

// Get max size of the stack determined at construction (default 10)
int Stack::getMaxSize() const
{
	return _maxSize;
}

// Get current size (element count)
int Stack::getCurrentSize() const
{
	return _currentSize;
}

const int* Stack::getStack() const
{
	return _stack;
}

int Stack::getId() const
{
	return _id;
}
