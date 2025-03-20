#ifndef STACK_LOGGER_H
#define STACK_LOGGER_H

#include <iostream>

class Stack;

class StackLogger
{
public:
	StackLogger();
	~StackLogger();

	void log(const std::string& message);
	void log(const std::string& message, const std::string& level);
	void startTestCase(const std::string& message);
	void startTestCase(const int testID, const std::string& message);
	void stackDetails(const Stack& stack);
	void stackDetails(const Stack* stack);
	std::string getDateTime();
};

#endif