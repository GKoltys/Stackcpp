#include <iostream>
#include <string>
#include "StackLogger.h"

using namespace std;

void StackLogger::logInit(const Stack& stack)
{
	cout << "Stack " << stack.getId() << " initialised" << endl;
}

void StackLogger::logPush(const Stack& stack, int value)
{
	cout << "Element " << value << " pushed to top of stack " << stack.getId() << endl;
}

void StackLogger::logPop(const Stack& stack)
{
	cout << "Element popped from " << stack.getId() << endl;
}

void StackLogger::logTopVal(const Stack& stack)
{
	cout << "Value at top of stack " << stack.getId() <<  ": " << stack.topVal() << endl;
}

void StackLogger::logId(const Stack& stack)
{
	cout << "Stack id: " << stack.getId() << endl;
}

void StackLogger::logMaxSize(const Stack& stack)
{
	cout << "Stack " << stack.getId() << " maximum capacity: " << stack.getMaxSize() << endl;
}

void StackLogger::logCurrentSize(const Stack& stack)
{
	cout << "Stack " << stack.getId() << " current size: " << stack.getCurrentSize() << endl;
}

void StackLogger::logCopyCtor(const Stack& stack)
{
	cout << "Stack " << stack.getId() << " copied over" << endl;
}

void StackLogger::logAssOp(const Stack& stack, const Stack& stack2)
{
	cout << "Stack " << stack.getId() << "'s values assigned to " << stack2.getId() << endl;
}

void StackLogger::logState(const Stack& stack)
{
	cout << "\nStack ID: " << stack.getId() << "\nStack max size: " << stack.getMaxSize() << "\nCurrent stack size: " << stack.getCurrentSize() << endl;;
}
