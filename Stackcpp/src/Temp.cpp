#include <vector>
#include <string>
#include "Temp.h"
#include "Stack.h"
#include "StackLogger.h"

using namespace std;
using SL = StackLogger;

Temp::Temp()
{
    vector<Stack> _stackVect;
}

Temp::~Temp()
{
    SL::log("Temp Destructor", "DEBUG");
}

Temp::Temp(const Temp& original) : _stackVect(original._stackVect)
{
    SL::log("Temp copy Constructor", "DEBUG");
}

Temp& Temp::operator=(const Temp& original)
{
    SL::log("Temp Operator Assignment", "DEBUG");
    if (&original != this)
    {
        _stackVect = original._stackVect;
    }

    // For cascading
    return *this;
}

void Temp::push(Stack stack)
{
    _stackVect.push_back(stack);
    SL::log("Stack ID: " + to_string(stack.getId()) + " pushed into temp", "DEBUG");
}

std::vector<Stack> Temp::getStackVert() const
{
    return _stackVect;
}
