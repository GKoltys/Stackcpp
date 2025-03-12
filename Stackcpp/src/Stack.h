#ifndef STACK_H
#define STACK_H

#include <vector>

class Stack
{
    public:
        // Constructors/Destructors
        Stack();
        Stack(int stackSizer);
        ~Stack();

        // Copying
        Stack(const Stack&);                // Constructor
        Stack& operator=(const Stack&);     // Assignment

        // Functionality
        void push(int element);
        void pop();
        
        // Information
        int topVal() const;
        int maxSize() const;
        int currentSize() const;
        bool isFull() const;
        bool isEmpty() const;
        int getId() const;
        int getStackSizer() const;

    protected:
        std::vector<int> getStack() const;

    private:
        static int staticId;
        const int _id;
        int _stackSizer;
        std::vector<int> _stack;
};

#endif