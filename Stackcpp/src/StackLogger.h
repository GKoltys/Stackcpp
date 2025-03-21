#ifndef STACK_LOGGER_H
#define STACK_LOGGER_H

#include <iostream>
#include <fstream>
#include <string>

class Stack;

class StackLogger
{
public:
    static void init(const std::string& filename = "stackLog.txt");
    static void close();

    static void log(const std::string& message);
    static void log(const std::string& message, const std::string& level);
    static void startTestCase(const std::string& message);
    static void startTestCase(const int testID, const std::string& message);
    static void stackDetails(const Stack& stack);
    static void stackDetails(const Stack* stack);
    static std::string getDateTime();

private:
    static std::ofstream logFile;
    static bool fileReady;
};

#endif