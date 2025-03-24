#include <iostream>
#include <iomanip>
#include <ctime>
#include <sstream>
#include <fstream>
#include <string>
#include "StackLogger.h"
#include "Stack.h"

using namespace std;

// Initialises static file var
ofstream StackLogger::logFile;

// Ensures only one file is open at a time
bool StackLogger::fileReady = false;

// Opens log file on users command
void StackLogger::init(const std::string& filename)
{
    // Makes sure no files are already open
    if (!fileReady)
    {
        logFile.open(filename, ios::trunc);
        fileReady = true;
        if (!logFile.is_open())
        {
            fileReady = false;
            cerr << "Error: Could not open log file: " << filename << endl;
        }
    }
    else
    {
        cerr << "Error: Another file is already open" << endl;
    }
}

// Closes log file on users command
void StackLogger::close()
{
    // Makes sure there is an open file
    if (fileReady)
    {
        if (logFile.is_open())
        {
            logFile.close();
            fileReady = false;
        }
    }
    else
    {
        cerr << "Error: Nothing to close" << endl;
    }
}

// Standard log with only message
void StackLogger::log(const std::string& message)
{
    string logEntry = getDateTime() + " " + message + "\n";

    cout << logEntry << endl;

    if (fileReady)
    {
        logFile << logEntry << endl;
    }
}

// Log with extra log level
void StackLogger::log(const std::string& message, const string& level)
{
    string logEntry = getDateTime() + " [" + level + "] " + message + "\n";

    cout << logEntry << endl;

    if (fileReady)
    {
        logFile << logEntry;
    }
}

// Log for test case name display
void StackLogger::startTestCase(const std::string& message)
{
    string logEntry = "\n---- " + message + " ----\n";

    cout << logEntry << endl;

    if (fileReady)
    {
        logFile << logEntry;
    }
}

// Special log for test case name display along with test ID
void StackLogger::startTestCase(const int testID, const std::string& message)
{
    string logEntry = "\n---- Test Case " + to_string(testID) + ": " + message + " ----" + "\n";

    cout << logEntry << endl;

    if (fileReady)
    {
        logFile << logEntry;
    }
}

// Log for a Stacks content (stack)
void StackLogger::stackDetails(const Stack& stack)
{
    string logEntry = getDateTime() +
        " Stack ID: " + to_string(stack.getId()) +
        ", Max Size: " + to_string(stack.getMaxSize()) +
        ", Current Size : " + to_string(stack.getCurrentSize()) +
        ", Stack Content: [";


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

    if (fileReady)
    {
        logFile << logEntry;
    }
}

// Log for a Stacks content (heap)
void StackLogger::stackDetails(const Stack* stack)
{
    string logEntry = getDateTime() +
        " Stack ID: " + to_string(stack->getId()) +
        ", Max Size: " + to_string(stack->getMaxSize()) +
        ", Current Size: " + to_string(stack->getCurrentSize()) +
        ", Stack Content: [";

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

    if (fileReady)
    {
        logFile << logEntry;
    }
}

// Gets current date and time
string StackLogger::getDateTime()
{
    time_t now = time(nullptr);
    tm localTime;

    localtime_s(&localTime, &now);

    ostringstream oss;
    oss << put_time(&localTime, "%Y-%m-%d %H:%M:%S");
    return oss.str();
}
