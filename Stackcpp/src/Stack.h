#ifndef STACK_H
#define STACK_H

#include <vector>
#include <string>
#include <iostream>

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
        std::string getInfo();
        int getId() const;
        std::string toString();

    protected:
        int getStackSizer();
        std::vector<int> getStack();

    private:
        static int staticId;
        int _id;
        int _stackSizer;
        std::vector<int> _stack;
        const std::string _info;
};

#endif