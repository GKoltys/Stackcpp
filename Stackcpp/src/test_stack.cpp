#include <cassert>
#include <iostream>
#include <string>
#include "Stack.h"
#include "test_stack.h"
#include "StackLogger.h"

using namespace std;
using SL = StackLogger;

SL testLogger;

// 1 - Testing stack initialisation using default constructor
void testCreateStack()
{
	Stack s1, s2;
	assert(s1.getMaxSize() == 10);
	assert(s2.getMaxSize() == 10);
	testLogger.stackDetails(s1);
	testLogger.stackDetails(s2);
	cout << "\nPassed" << endl;
}

// 2 - Testing stack initialisation using explicit constructor
void testCreateStackExplicit()
{
	Stack s1(5), s2(20);
	assert(s1.getMaxSize() == 5);
	assert(s2.getMaxSize() == 20);
	testLogger.stackDetails(s1);
	testLogger.stackDetails(s2);
	cout << "\nPassed" << endl;
}

// 3 - Testing the top value of a stack
void testTopVal()
{
	Stack s1;
	s1.push(7);
	assert(s1.topVal() == 7);
	s1.push(8);
	assert(s1.topVal() == 8);
	s1.push(9);
	assert(s1.topVal() == 9);
	testLogger.stackDetails(s1);
	cout << "\nPassed" << endl;
}

// 4 - Testing pushing elements in to an object
void testPush()
{
	Stack s1;
	s1.push(1);
	assert(s1.topVal() == 1);
	s1.push(2);
	assert(s1.topVal() == 2);
	s1.push(3);
	assert(s1.topVal() == 3);
	s1.push(5);
	assert(s1.topVal() == 5);
	assert(s1.getCurrentSize() == 4);
	testLogger.stackDetails(s1);
	cout << "\nPassed" << endl;
}

// 5 - Testing pushing elements into a full stack
void testPushFull()
{
	Stack s1(2);
	s1.push(1);
	s1.push(2);
	s1.push(3);
	assert(s1.getMaxSize() == 2);
	assert(s1.getCurrentSize() == 2);
	testLogger.stackDetails(s1);
	cout << "\nPassed" << endl;
}

// 6 - Testing popping elements from a populated stack
void testPop()
{
	Stack s1;
	s1.push(1);
	s1.push(2);
	s1.push(3);
	assert(s1.topVal() == 3);
	s1.pop();
	assert(s1.getCurrentSize() == 2);
	assert(s1.topVal() == 2);
	s1.pop();
	assert(s1.getCurrentSize() == 1);
	assert(s1.topVal() == 1);
	testLogger.stackDetails(s1);
	cout << "\nPassed" << endl;
}

// 7 - Testing popping elements from an empty stack
void testPopEmpty()
{
	Stack s1;
	s1.pop();
	//s1.topVal();
	assert(s1.getCurrentSize() == 0);
	testLogger.stackDetails(s1);
	cout << "\nPassed" << endl;
}

// 8 - Testing the incrementation of a static variable across multiple objects
void testStaticId()
{
	Stack s1, s2, s3;
	assert(s2.getId() == (s1.getId() + 1));
	assert(s3.getId() == (s2.getId() + 1));
	assert(s1.getId() == (s3.getId() - 2));
	testLogger.stackDetails(s1);
	testLogger.stackDetails(s2);
	testLogger.stackDetails(s3);
	cout << "\nPassed" << endl;
}

// 9 - Testing copying an object over to another using a constructor
void testCopyingConstructor() {
	Stack s1(8);
	s1.push(1);
	s1.push(2);
	Stack s2 = s1;
	assert(s1.getId() == s2.getId());
	assert(s1.getMaxSize() == s2.getMaxSize());
	assert(s1.getCurrentSize() == s2.getCurrentSize());
	testLogger.stackDetails(s1);
	testLogger.stackDetails(s2);
}


// 10 - Testing assigning parameters from one object to another
void testAssignmentOperator()
{
	Stack s1(20), s2(5);
	s1.push(1);
	s1.push(2);
	testLogger.log("s1:", "DEBUG");
	testLogger.stackDetails(s1);
	testLogger.log("s2 before:", "DEBUG");
	testLogger.stackDetails(s2);
	s2 = s1;
	assert(s1.getId() != s2.getId());
	assert(s1.getMaxSize() == s2.getMaxSize());
	assert(s1.getCurrentSize() == s2.getCurrentSize());

	testLogger.log("s2 after:", "DEBUG");
	testLogger.stackDetails(s2);
	cout << "\nPassed" << endl;
}

// 11 - Testing initialisation on the heap
void testHeapInitialisation()
{
	Stack* s1 = new Stack();
	assert(s1 != nullptr);
	testLogger.stackDetails(*s1);
	delete s1;

	cout << "\nPassed" << endl;
}

// 12 - Verifying default values on the heap
//    - Uses explicit constructor
void testHeapValues()
{
	Stack* s1 = new Stack(5);
	assert(s1->getMaxSize() == 5);
	assert(s1->getCurrentSize() == 0);
	testLogger.stackDetails(*s1);
	delete s1;

	cout << "\nPassed" << endl;
}

// 13 - Testing the top value of a stack on the heap
void testHeapTopVal()
{
	Stack* s1 = new Stack();
	//assert(s1->topVal() == -1);
	s1->push(7);
	assert(s1->topVal() == 7);
	s1->push(8);
	assert(s1->topVal() == 8);
	s1->push(9);
	assert(s1->topVal() == 9);
	testLogger.stackDetails(s1);
	delete s1;

	cout << "\nPassed" << endl;
}

// 14 - Testing pushing on the heap
//    - Pushing to a full stack
void testHeapPush()
{
	Stack* s1 = new Stack(2);
	s1->push(1);
	s1->push(2);
	assert(s1->topVal() == 2);
	s1->push(3);
	assert(s1->topVal() == 2);
	assert(s1->getCurrentSize() == 2);
	testLogger.stackDetails(*s1);
	delete s1;

	cout << "\nPassed" << endl;
}

// 15 - Testing popping on the heap
//    - Popping to empty stack
void testHeapPop()
{
	Stack* s1 = new Stack();
	s1->push(1);
	s1->push(2);
	s1->pop();
	assert(s1->topVal() == 1);
	s1->pop();
	testLogger.stackDetails(*s1);
	//assert(s1->topVal() == -1);

	delete s1;

	cout << "\nPassed" << endl;
}

// 16.1 - Passing in stack on stack as argument
void testingStackArgument(Stack stackIn)
{
	testLogger.log("Stack passed in", "DEBUG");
	assert(stackIn.getMaxSize() == 10);
	assert(stackIn.topVal() == 1);
	stackIn.push(2);
	assert(stackIn.topVal() == 2);
	testLogger.stackDetails(stackIn);
}

// 16.2 - Passing in stack on heap as argument
void testingHeapArgument(Stack* stackIn)
{
	testLogger.log("Stack on heap passed in", "DEBUG");
	assert(stackIn->getMaxSize() == 10);
	assert(stackIn->topVal() == 1);
	stackIn->push(2);
	assert(stackIn->topVal() == 2);
	testLogger.stackDetails(*stackIn);
}

// 16 - Passing to function
void testPassingAsArgument()
{
	Stack s1;
	Stack* s2 = new Stack();
	s1.push(1);
	s2->push(1);
	testingStackArgument(s1); // Passing in a Stack on the stack to a function
	cout << endl;
	testingHeapArgument(s2);  // Passing in a Stack on the heap to a function

	delete s2;

	cout << "\nPassed" << endl;
}

// 17.1 - Takes in arguments to initialise a stack then returns it
Stack createStackObj(int maxSizeIn = 10)
{
	testLogger.log("Stack initialised, now being returned", "DEBUG");

	return Stack(maxSizeIn);
}

// 17 - Initialise Stack using function and return it
void testReturningStack()
{
	Stack s1 = createStackObj(); // Assign a stack to a variable using the output of another function
	assert(s1.getId() != NULL);
	assert(s1.getMaxSize() == 10);
	s1.push(1);
	assert(s1.topVal() == 1);
	testLogger.log("Returned from function:", "DEBUG");
	testLogger.stackDetails(s1);
	cout << "\nPassed" << endl;
}

// 18 - Testing chained assignment
void testChainedAssignment()
{
	Stack s1, s2, s3;

	s3.push(1);
	s3.push(2);
	s3.push(3);

	// Chained assignment
	s1 = s2 = s3;

	// Should have same top value
	assert(s1.topVal() == s2.topVal() && s2.topVal() == s3.topVal());
	// Should have same size
	assert(s1.getCurrentSize() == s2.getCurrentSize() && s2.getCurrentSize() == s3.getCurrentSize());

	s1.pop();
	// s2 should be unchanged
	assert(s1.topVal() != s2.topVal());  
	testLogger.stackDetails(s1);
	testLogger.stackDetails(s2);
	testLogger.stackDetails(s3);
	cout << "\nPassed" << endl;
}

// Runs all tests
void runAllTests()
{
	testLogger.log("TESTING ON STACK", "INFO");
	testLogger.startTestCase(1, "Testing stack initialisation using default constructor");
	testCreateStack();

	testLogger.startTestCase(2, "Create Explicit Stack");
	testCreateStackExplicit();

	testLogger.startTestCase(3, "Checking top value on Stack");
	testTopVal();

	testLogger.startTestCase(4, "Pushing to Stack");
	testPush();

	testLogger.startTestCase(5, "Pushing to full Stack");
	testPushFull();

	testLogger.startTestCase(6, "Popping from Stack");
	testPop();

	testLogger.startTestCase(7, "Popping from Empty Stack");
	testPopEmpty();

	testLogger.startTestCase(8, "Checking static ID");
	testStaticId();

	testLogger.startTestCase(9, "Testing copy constructor");
	testCopyingConstructor();

	testLogger.startTestCase(10, "Testing assignment operator");
	testAssignmentOperator();

	testLogger.log("TESTING ON HEAP", "INFO");
	
	testLogger.startTestCase(11, "Testing successful memory allocation on heap");
	testHeapInitialisation();

	testLogger.startTestCase(12, "Verifying default values on the heap");
	testHeapValues();

	testLogger.startTestCase(13, "Testing the top value of a stack on the heap");
	testHeapTopVal();

	testLogger.startTestCase(14, "Testing pushing on the heap");
	testHeapPush();

	testLogger.startTestCase(15, "Testing popping on the heap");
	testHeapPop();

	testLogger.startTestCase(16, "Passing in the stack as an argument (stack and heap)");
	testPassingAsArgument();

	testLogger.startTestCase(17, "Testing returning Stack from function");
	testReturningStack();

	testLogger.startTestCase(18, "Testing chained assignment");
	testChainedAssignment();
}
