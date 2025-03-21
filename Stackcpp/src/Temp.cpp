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

Temp::~Temp() {}

void Temp::push(Stack stack)
{
    _stackVect.push_back(stack);
    SL::log("Stack ID: " + to_string(stack.getId()) + " pushed into temp", "DEBUG");
}

std::vector<Stack> Temp::getStackVert() const
{
    return _stackVect;
}
