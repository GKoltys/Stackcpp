#ifndef TEST_ON_STACK_H
#define TEST_ON_STACK_H

#include <string>
#include "Test.h"

class Stack;

class TestOnStack : public Test
{
public:
	void run() override;

	void testCreateStack();
	void testCreateStackExplicit();
	void testTopVal();
	void testPush();
	void testPushFull();
	void testPop();
	void testPopEmpty();
	void testStaticId();

	void testCopyingConstructor();
	void testAssignmentOperator();

	void testingStackArgument(Stack stackIn);
	void testPassingAsArgument();

	Stack createStackObj(int maxSizeIn = 10);
	void testReturningStack();

	void testChainedAssignment();

	std::string getName() const override;
	
private:
	std::string _testName;
};

#endif