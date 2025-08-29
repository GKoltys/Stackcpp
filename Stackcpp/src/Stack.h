#ifndef STACK_H
#define STACK_H

class Stack
{
public:
    // Constructors/Destructors
    Stack();
    Stack(int maxSize);
    ~Stack();

    // Copying
    Stack(const Stack&);                // Constructor
    Stack& operator=(const Stack&);     // Assignment

    // Functionality
    void push(int element);
    void pop();

    // Information
    bool isFull() const;
    bool isEmpty() const;
    int topVal() const;
    int getMaxSize() const;
    int getCurrentSize() const;
    const int* getStack() const;
    int getId() const;

private:
    void copyHelper(const Stack&);

    static int staticId;
    const int _id;
    int _maxSize;
    int _currentSize;
    int* _stack;
};

#endif