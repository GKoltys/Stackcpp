#include <iostream>
#include "test_stack.h"
#include "StackLogger.h"

int main()
{
    // Creates and opens file for saving logs
    StackLogger::init();

    StackLogger::log("Running all tests...", "INFO");
    runAllTests();

    // Closes log file
    StackLogger::close();
    return 0;
}
