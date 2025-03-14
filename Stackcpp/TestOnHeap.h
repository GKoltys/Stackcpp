#ifndef TEST_ON_HEAP_H
#define TEST_ON_HEAP_H

#include <string>
#include "Test.h"

class Stack

class TestOnHeap : public Test
{
public:
	void run() override;
	void testHeapInitialisation();
	void testHeapValues();
	void testHeapTopVal();
	void testHeapPush();
	void testHeapPop();
	void testingHeapArgument(Stack* stackIn);
	void testPassingAsArgument()
	void testCopyingConstructor();
	void testAssignmentOperator();
	std::string getName() const override;

private:
	std::string _testName;
};

#endif