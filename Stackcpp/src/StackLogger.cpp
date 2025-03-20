#include <iostream>
#include <iomanip>
#include <ctime>
#include <sstream>
#include <string>
#include "StackLogger.h"
#include "Stack.h"

using namespace std;

void StackLogger::log(const std::string& message)
{
	cout << getDateTime() << " " + message << endl;
}

void StackLogger::log(const std::string& message, const string& level)
{
    cout << getDateTime() << " [" + level + "] " << message << endl;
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
