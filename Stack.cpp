#include "Stack.h"
#include <iostream>

using namespace std;

int Stack::staticId = 1; // Initialising static var

Stack::Stack() : _info("This is a stack") // Default
{
    _id = staticId++;
    _stackSizer = 10;
    std::vector<int> _stack;
    cout << "Stack created" << endl;
}

Stack::Stack(int stackSizer) : _info("This is a stack") // Explicit
{
    _id = staticId++;
    _stackSizer = stackSizer;
    std::vector<int> _stack;
    cout << "Stack created" << endl;
}

Stack::~Stack() // Destructor
{
    cout << "Stack destroyed" << endl;
}

// Copy concstructor
Stack::Stack(const Stack& original) : _info("This is a stack")
{
    _id = original._id;
    _stackSizer = original._stackSizer;
    _stack = original._stack;
    cout << "Stack copy created" << endl;
}

// Assignment operator
Stack& Stack::operator=(const Stack& original)
{
    if (&original != this)
    {
        _stackSizer = original._stackSizer;
        _stack = original._stack;
        cout << "Stack data copied over" << endl;
    }
    return *this; // For cascading
}

// Push to end for simulating a LIFO system
void Stack::push(int element)
{
    if (isFull())
    {
        cout << "Stack is full" << endl;
    } else 
    {
        _stack.push_back(element);
        cout << "Element '" << to_string(element) << "' pushed to id: " << to_string(_id) << endl;
    }
}

// Pop from end to simulate a LIFO system
void Stack::pop()
{
    if (isEmpty())
    {
        cout << "Stack is empty. There is nothing to pop!" << endl;
    } else
    {
        cout << "Element '" << to_string(topVal()) << "' popped from id: " << to_string(_id) << endl;
        _stack.pop_back();
    }
}

// Get value at the top of the stack (last element)
int Stack::topVal()
{
    if (isEmpty())
    {
        return NULL;
    }
    return _stack[currentSize() - 1];
}

// Get max size of the stack determined at construction (default 10)
int Stack::maxSize()
{
    return _stackSizer;
}

// Get current size (element count)
int Stack::currentSize()
{
    return _stack.size();
}

// Check if the stack is full
bool Stack::isFull()
{
    if (currentSize() == maxSize())
    {
        return true;
    }

    return false;
}

// Check if stack is empty
bool Stack::isEmpty()
{
    if (currentSize() == 0) 
    {
        return true;
    }
    
    return false;
}

// Getters
int Stack::getStackSizer()
{
    return _stackSizer;
}

std::vector<int> Stack::getStack()
{
    return _stack;
}

string Stack::getInfo()
{
    return _info;
}

int Stack::getId() const
{
    return _id;
}

// toString
string Stack::toString()
{
    return "\n" + _info + "\n" + "Stack ID: " + to_string(_id) + "\n" + "Stack max size: " + to_string(_stackSizer) + "\n" + "Current stack size: " + to_string(currentSize()) + "\n";
}

/*
int main()
{
    
    Stack s1, s2;
    cout << s1.toString() << endl;
    cout << s2.toString() << endl;

    Stack s3(5), s4(20);
    cout << s3.toString() << endl;
    cout << s4.toString() << endl;
    return 0;
    
}
*/