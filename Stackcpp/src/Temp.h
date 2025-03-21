#ifndef TEMP_H
#define TEMP_H

#include <vector>

class Stack;

class Temp
{
public:
    Temp();
    ~Temp();

    void push(Stack stack);

    std::vector<Stack> getStackVert() const;

private:
    std::vector<Stack> _stackVect;
};

#endif