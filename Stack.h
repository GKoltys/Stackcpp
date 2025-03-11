#ifndef STACK_H
#define STACK_H

#include <vector>
#include <string>
#include <iostream>

using namespace std;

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
        string getInfo();
        int getId() const;
        string toString();

    protected:
        int getStackSizer();
        std::vector<int> getStack();

    private:
        static int staticId;
        int _id;
        int _stackSizer;
        std::vector<int> _stack;
        const string _info;
};

#endif