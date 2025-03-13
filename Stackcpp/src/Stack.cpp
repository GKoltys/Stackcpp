#include "Stack.h"
#include <iostream>


using namespace std;

int Stack::staticId = 1; // Initialising static var

Stack::Stack() : _id(staticId++), _maxSize(10), _currentSize(0) // Default
{
    _stack = new int[_maxSize];
    cout << "Constructor" << endl;
}

Stack::Stack(int stackSizer) : _id(staticId++), _maxSize(stackSizer), _currentSize(0) // Explicit
{
    _stack = new int[_maxSize];
    cout << "Explicit Constructor" << endl;
}

Stack::~Stack() // Destructor
{
    delete[] _stack;
    cout << "Destructor" << endl;
}

// Copy constructor
Stack::Stack(const Stack& original) : _id(original._id), _maxSize(original._maxSize), _currentSize(original._currentSize), _stack(new int[_maxSize])
{
    for (int i = 0; i < _currentSize; i++)
    {
        _stack[i] = original._stack[i];
    }
    cout << "Copy Constructor" << endl;
}

// Assignment operator
Stack& Stack::operator=(const Stack& original)
{
    cout << "Operator assignment" << endl;
    if (&original != this)
        delete[] _stack;
    {
        _maxSize = original._maxSize;
        _currentSize = original._currentSize;
        _stack = new int[_maxSize];

        for (int i = 0; i < _currentSize; i++) {
            _stack[i] = original._stack[i];
        }
    }

    return *this; // For cascading
}

// Push to end for simulating a LIFO system
void Stack::push(int element)
{
    if (!isFull() && element > 0)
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
        _stack[_currentSize] = -1;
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
        return -1;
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

int* Stack::getStack() const
{
    return _stack;
}

int Stack::getId() const
{
    return _id;
}
