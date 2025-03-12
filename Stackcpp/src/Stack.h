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
        int topVal();
        int maxSize();
        int currentSize();
        bool isFull();
        bool isEmpty();
        int getId() const;

    protected:
        int getStackSizer();
        std::vector<int> getStack();

    private:
        static int staticId;
        int _id;
        int _stackSizer;
        std::vector<int> _stack;
};

#endif