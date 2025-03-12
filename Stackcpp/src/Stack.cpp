#include "Stack.h"

using namespace std;

int Stack::staticId = 1; // Initialising static var

Stack::Stack() : _id(staticId++), _stackSizer(10) // Default
{
    std::vector<int> _stack;
}

Stack::Stack(int stackSizer) : _id(staticId++), _stackSizer(stackSizer) // Explicit
{
    std::vector<int> _stack;
}

Stack::~Stack() // Destructor
{
}

// Copy concstructor
Stack::Stack(const Stack& original) : _id(original._id), _stackSizer(original._stackSizer), _stack(original._stack) {}

// Assignment operator
Stack& Stack::operator=(const Stack& original)
{
    if (&original != this)
    {
        _stackSizer = original._stackSizer;
        _stack = original._stack;
    }
    return *this; // For cascading
}

// Push to end for simulating a LIFO system
void Stack::push(int element)
{
    if (!isFull())
    {
        _stack.push_back(element);
    }
}

// Pop from end to simulate a LIFO system
void Stack::pop()
{
    if (!isEmpty())
    {
        _stack.pop_back();
    }
}

// Get value at the top of the stack (last element)
int Stack::topVal() const
{
    if (isEmpty())
    {
        return NULL;
    }
    return _stack[currentSize() - 1];
}

// Get max size of the stack determined at construction (default 10)
int Stack::maxSize() const
{
    return _stackSizer;
}

// Get current size (element count)
int Stack::currentSize() const
{
    return _stack.size();
}

// Check if the stack is full
bool Stack::isFull() const
{
    if (currentSize() == maxSize())
    {
        return true;
    }

    return false;
}

// Check if stack is empty
bool Stack::isEmpty() const
{
    if (currentSize() == 0) 
    {
        return true;
    }
    
    return false;
}

// Getters
int Stack::getStackSizer() const
{
    return _stackSizer;
}

std::vector<int> Stack::getStack() const
{
    return _stack;
}

int Stack::getId() const
{
    return _id;
}
