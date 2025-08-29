#include <cassert>
#include <iostream>
#include <string>
#include "Stack.h"
#include "test_stack.h"
#include "StackLogger.h"
#include "Temp.h"

using namespace std;
using SL = StackLogger;

// 1 - Testing stack initialisation using default constructor
void testCreateStack()
{
    Stack s1, s2;
    assert(s1.getMaxSize() == 10);
    assert(s2.getMaxSize() == 10);
    SL::stackDetails(s1);
    SL::stackDetails(s2);
    SL::log("Passed", "INFO");
}

// 2 - Testing stack initialisation using explicit constructor
void testCreateStackExplicit()
{
    Stack s1(5), s2(20);
    assert(s1.getMaxSize() == 5);
    assert(s2.getMaxSize() == 20);
    SL::stackDetails(s1);
    SL::stackDetails(s2);
    SL::log("Passed", "INFO");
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
    SL::stackDetails(s1);
    SL::log("Passed", "INFO");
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
    SL::stackDetails(s1);
    SL::log("Passed", "INFO");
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
    SL::stackDetails(s1);
    SL::log("Passed", "INFO");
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
    SL::stackDetails(s1);
    SL::log("Passed", "INFO");
}

// 7 - Testing popping elements from an empty stack
void testPopEmpty()
{
    Stack s1;
    s1.pop();
    try
    {
        SL::log("Checking the top value of an empty stack", "INFO");
        s1.topVal();
    }
    catch (...)
    {
        SL::log("Stack is empty, there is no top value", "ERROR");
    }
    assert(s1.getCurrentSize() == 0);
    SL::stackDetails(s1);
    SL::log("Passed", "INFO");
}

// 8 - Testing the incrementation of a static variable across multiple objects
void testStaticId()
{
    Stack s1, s2, s3;
    assert(s2.getId() == (s1.getId() + 1));
    assert(s3.getId() == (s2.getId() + 1));
    assert(s1.getId() == (s3.getId() - 2));
    SL::stackDetails(s1);
    SL::stackDetails(s2);
    SL::stackDetails(s3);
    SL::log("Passed", "INFO");
}

// 9 - Testing copying an object over to another using a constructor
void testCopyingConstructor()
{
    Stack s1(8);
    s1.push(1);
    s1.push(2);
    Stack s2 = s1;
    assert(s1.getId() == s2.getId());
    assert(s1.getMaxSize() == s2.getMaxSize());
    assert(s1.getCurrentSize() == s2.getCurrentSize());
    SL::stackDetails(s1);
    SL::stackDetails(s2);
}


// 10 - Testing assigning parameters from one object to another
void testAssignmentOperator()
{
    Stack s1(20), s2(5);
    s1.push(1);
    s1.push(2);
    SL::log("s1:", "DEBUG");
    SL::stackDetails(s1);
    SL::log("s2 before:", "DEBUG");
    SL::stackDetails(s2);
    s2 = s1;
    assert(s1.getId() != s2.getId());
    assert(s1.getMaxSize() == s2.getMaxSize());
    assert(s1.getCurrentSize() == s2.getCurrentSize());

    SL::log("s2 after:", "DEBUG");
    SL::stackDetails(s2);
    SL::log("Passed", "INFO");
}

// 11 - Testing initialisation on the heap
void testHeapInitialisation()
{
    Stack* s1 = new Stack();
    assert(s1 != nullptr);
    SL::stackDetails(*s1);
    delete s1;

    SL::log("Passed", "INFO");
}

// 12 - Verifying default values on the heap
//    - Uses explicit constructor
void testHeapValues()
{
    Stack* s1 = new Stack(5);
    assert(s1->getMaxSize() == 5);
    assert(s1->getCurrentSize() == 0);
    SL::stackDetails(*s1);
    delete s1;

    SL::log("Passed", "INFO");
}

// 13 - Testing the top value of a stack on the heap
void testHeapTopVal()
{
    Stack* s1 = new Stack();
    s1->push(7);
    assert(s1->topVal() == 7);
    s1->push(8);
    assert(s1->topVal() == 8);
    s1->push(9);
    assert(s1->topVal() == 9);
    SL::stackDetails(s1);
    delete s1;

    SL::log("Passed", "INFO");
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
    SL::stackDetails(*s1);
    delete s1;

    SL::log("Passed", "INFO");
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
    SL::stackDetails(*s1);
    delete s1;

    SL::log("Passed", "INFO");
}

// 16.1 - Passing in stack on stack as argument
void testingStackArgument(Stack stackIn)
{
    SL::log("Stack passed in", "DEBUG");
    assert(stackIn.getMaxSize() == 10);
    assert(stackIn.topVal() == 1);
    stackIn.push(2);
    assert(stackIn.topVal() == 2);
    SL::stackDetails(stackIn);
}

// 16.2 - Passing in stack on heap as argument
void testingHeapArgument(Stack* stackIn)
{
    SL::log("Stack on heap passed in", "DEBUG");
    assert(stackIn->getMaxSize() == 10);
    assert(stackIn->topVal() == 1);
    stackIn->push(2);
    assert(stackIn->topVal() == 2);
    SL::stackDetails(*stackIn);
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

    SL::log("Passed", "INFO");
}

// 17.1 - Takes in arguments to initialise a stack then returns it
Stack createStackObj(int maxSizeIn = 10)
{
    SL::log("Stack initialised, now being returned", "DEBUG");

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
    SL::log("Returned from function:", "DEBUG");
    SL::stackDetails(s1);
    SL::log("Passed", "INFO");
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
    SL::stackDetails(s1);
    SL::stackDetails(s2);
    SL::stackDetails(s3);
    SL::log("Passed", "INFO");
}

// 19.1 - Temp container as an argument
//      - Returns new copy
Temp tempIO(Temp tempIn)
{
    SL::log("Temp container passed in by value", "DEBUG");
    Temp newTemp(tempIn);

    Stack s3;
    newTemp.push(s3);

    SL::log("New copied Temp container being returned", "DEBUG");
    return newTemp;
}

// 19 - Passing a vector of stacks into a function
void testTemp()
{
    Temp temp;
    Stack s1, s2(5);
    Stack* s3 = new Stack();
    Stack* s4 = new Stack(15);

    temp.push(s1);
    temp.push(s2);
    temp.push(*s3);
    temp.push(*s4);

    Temp newTemp;
    newTemp = tempIO(temp);
    SL::log("Passed", "INFO");

    delete s3, s4;
}

// Runs all tests
void runAllTests()
{
    SL::log("TESTING ON STACK", "INFO");
    SL::startTestCase(1, "Testing stack initialisation using default constructor");
    testCreateStack();

    SL::startTestCase(2, "Create Explicit Stack");
    testCreateStackExplicit();

    SL::startTestCase(3, "Checking top value on Stack");
    testTopVal();

    SL::startTestCase(4, "Pushing to Stack");
    testPush();

    SL::startTestCase(5, "Pushing to full Stack");
    testPushFull();

    SL::startTestCase(6, "Popping from Stack");
    testPop();

    SL::startTestCase(7, "Popping from Empty Stack");
    testPopEmpty();

    SL::startTestCase(8, "Checking static ID");
    testStaticId();

    SL::startTestCase(9, "Testing copy constructor");
    testCopyingConstructor();

    SL::startTestCase(10, "Testing assignment operator");
    testAssignmentOperator();

    SL::log("TESTING ON HEAP", "INFO");

    SL::startTestCase(11, "Testing successful memory allocation on heap");
    testHeapInitialisation();

    SL::startTestCase(12, "Verifying default values on the heap");
    testHeapValues();

    SL::startTestCase(13, "Testing the top value of a stack on the heap");
    testHeapTopVal();

    SL::startTestCase(14, "Testing pushing on the heap");
    testHeapPush();

    SL::startTestCase(15, "Testing popping on the heap");
    testHeapPop();

    SL::startTestCase(16, "Passing in the stack as an argument (stack and heap)");
    testPassingAsArgument();

    SL::startTestCase(17, "Testing returning Stack from function");
    testReturningStack();

    SL::startTestCase(18, "Testing chained assignment");
    testChainedAssignment();

    SL::startTestCase(19, "Passing and returning Temp containers from function");
    testTemp();
}
