#ifndef STACK_LOGGER_H
#define STACK_LOGGER_H

#include <iostream>
#include <string>
#include "Stack.h"

class StackLogger
{
	public:
		static void logInit(const Stack& stack);
		static void logPush(const Stack& stack, int value);
		static void logPop(const Stack& stack);
		static void logTopVal(const Stack& stack);
		static void logId(const Stack& stack);
		static void logMaxSize(const Stack& stack);
		static void logCurrentSize(const Stack& stack);
		static void logCopyCtor(const Stack& stack);
		static void logAssOp(const Stack& stack, const Stack& stack2);
		static void logState(const Stack& stack);
};

#endif