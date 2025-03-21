#include <iostream>
#include "test_stack.h"
#include "StackLogger.h"

int main()
{
    StackLogger::init();

    StackLogger::log("Running all tests...", "INFO");
    runAllTests();

    StackLogger::close();
    return 0;
}
