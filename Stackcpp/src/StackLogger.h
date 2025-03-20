#ifndef STACK_LOGGER_H
#define STACK_LOGGER_H

#include <iostream>

class Stack;

class StackLogger
{
public:
	void log(const std::string& message);
	void log(const std::string& message, const std::string& level);
	std::string getDateTime();
};

#endif