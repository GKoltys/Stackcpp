#include <iostream>
#include <iomanip>
#include <ctime>
#include <sstream>
#include <string>
#include "StackLogger.h"
#include "Stack.h"

using namespace std;

StackLogger::StackLogger(const std::string& filename)
{
    logFile.open(filename, ios::trunc);
    if (!logFile)
    {
        cerr << "Error: Could not open log file: " << filename << endl;
    }
}

StackLogger::~StackLogger()
{
    if (logFile.is_open())
    {
        logFile.close();
    }
}

void StackLogger::log(const std::string& message)
{
	string logEntry = "\n" + getDateTime() + " " + message + "\n";

    cout << logEntry << endl;

    if (logFile.is_open()) {
        logFile << logEntry << endl;
    }
    else
    {
        cerr << "Error: Log file is not open!" << endl;
    }
}

void StackLogger::log(const std::string& message, const string& level)
{
    string logEntry = "\n" + getDateTime() + " [" + level + "] " + message + "\n";

    cout << logEntry << endl;

    if (logFile.is_open())
    {
        logFile << logEntry;
    }
    else
    {
        cerr << "Error: Log file is not open!" << endl;
    }
}

void StackLogger::startTestCase(const std::string& message)
{
    string logEntry =  "\n---- " + message + " ----\n";

    cout << logEntry << endl;

    if (logFile.is_open())
    {
        logFile << logEntry;
    }
    else
    {
        cerr << "Error: Log file is not open!" << endl;
    }
}

void StackLogger::startTestCase(const int testID, const std::string& message)
{
    string logEntry =  "\n---- Test Case " + to_string(testID) + ": " + message + " ----" + "\n";

    cout << logEntry << endl;

    if (logFile.is_open()) {
        logFile << logEntry;
    }
    else
    {
        cerr << "Error: Log file is not open!" << endl;
    }
}

void StackLogger::stackDetails(const Stack& stack)
{
    string logEntry = "\n" + getDateTime() + "\nStack ID: " + to_string(stack.getId())
        + "\nMax Size: " + to_string(stack.getMaxSize())
        + "\nCurrent Size : " + to_string(stack.getCurrentSize())
        + "\nStack Content: [";

    
    for (int i = 0; i < stack.getCurrentSize(); i++)
    {
        logEntry.append(to_string(stack.getStack()[i]));
        if (i != stack.getCurrentSize() - 1)
        {
            logEntry.append(", ");
        }
    }

    logEntry.append("]\n");

    cout << logEntry << endl;

    if (logFile.is_open())
    {
        logFile << logEntry;
    }
    else
    {
        cerr << "Error: Log file is not open!" << endl;
    }
}

void StackLogger::stackDetails(const Stack* stack)
{
    string logEntry = "\n" + getDateTime() +
        "\nStack ID: " + to_string(stack->getId()) +
        "\nMax Size: " + to_string(stack->getMaxSize()) +
        "\nCurrent Size: " + to_string(stack->getCurrentSize()) +
        "\nStack Content: [";

    for (int i = 0; i < stack->getCurrentSize(); i++)
    {
        logEntry.append(to_string(stack->getStack()[i]));
        if (i != stack->getCurrentSize() - 1)
        {
            logEntry.append(", ");
        }
    }

    logEntry.append("]\n");

    cout << logEntry << endl;

    if (logFile.is_open())
    {
        logFile << logEntry;
    }
    else
    {
        cerr << "Error: Log file is not open!" << endl;
    }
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
