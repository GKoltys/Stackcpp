#include <iostream>
#include <iomanip>
#include <ctime>
#include <sstream>
#include <string>
#include "StackLogger.h"
#include "Stack.h"

using namespace std;

StackLogger::StackLogger() {}

StackLogger::~StackLogger() {}

void StackLogger::log(const std::string& message)
{
	cout << "\n" + getDateTime() << " " + message << endl;
}

void StackLogger::log(const std::string& message, const string& level)
{
    cout << "\n" + getDateTime() << " [" + level + "] " << message << endl;
}

void StackLogger::startTestCase(const std::string& message)
{
    cout << "\n---- " + message + " ----" << endl;
}

void StackLogger::startTestCase(const int testID, const std::string& message)
{
    cout << "\n---- Test Case " + to_string(testID) + ": " + message + " ----" << endl;
}

void StackLogger::stackDetails(const Stack& stack)
{
    cout << "\n" + getDateTime() << "\nStack ID: " + to_string(stack.getId())
        + "\nMax Size: " + to_string(stack.getMaxSize())
        + "\nCurrent Size : " + to_string(stack.getCurrentSize())
        + "\nStack Content: [";

    for (int i = 0; i < stack.getCurrentSize(); i++)
    {
        cout << stack.getStack()[i];
        if (i != stack.getCurrentSize() - 1)
        {
            cout << ", ";
        }
    }

    cout << "]" << endl;
}

void StackLogger::stackDetails(const Stack* stack)
{
    cout << "\n" << getDateTime()
        << "\nStack ID: " << to_string(stack->getId())
        << "\nMax Size: " << to_string(stack->getMaxSize())
        << "\nCurrent Size: " << to_string(stack->getCurrentSize())
        << "\nStack Content: [";

    for (int i = 0; i < stack->getCurrentSize(); i++)
    {
        cout << stack->getStack()[i];
        if (i != stack->getCurrentSize() - 1)
        {
            cout << ", ";
        }
    }

    cout << "]" << endl;
}

string StackLogger::getDateTime()
{
    time_t now = time(nullptr);
    tm localTime;

    localtime_s(&localTime, &now);

    ostringstream oss;
    oss << put_time(&localTime, "%Y-%m-%d %H:%M:%S");
    return oss.str();
}
