#include <cassert>
#include <iostream>
#include <string>
#include "Stack.h"
#include "test_stack.h"
#include "StackLogger.h"

#define SL StackLogger // Macro

using namespace std;

// 1 - Testing stack initialisation using default constructor
void testCreateStack()
{
    Stack s1, s2;
    SL::logInit(s1);
    SL::logInit(s2);
    assert(s1.getMaxSize() == 10);
    assert(s2.getMaxSize() == 10);
    SL::logState(s1);
    SL::logState(s2);

    cout << "\nPassed" << endl;
}

// 2 - Testing stack initialisation using explicit constructor
void testCreateStackExplicit()
{
    Stack s1(5), s2(20);
    SL::logInit(s1);
    SL::logInit(s2);
    assert(s1.getMaxSize() == 5);
    assert(s2.getMaxSize() == 20);
    SL::logState(s1);
    SL::logState(s2);

    cout << "\nPassed" << endl;
}

// 3 - Testing the top value of a stack
void testTopVal()
{
    Stack s1;
    SL::logInit(s1);
    assert(s1.topVal() == -1);
    s1.push(7);
    SL::logPush(s1, 7);
    assert(s1.topVal() == 7);
    s1.push(8);
    SL::logPush(s1, 8);
    assert(s1.topVal() == 8);
    s1.push(9);
    SL::logPush(s1, 9);
    assert(s1.topVal() == 9);
    SL::logState(s1);

    cout << "\nPassed" << endl;
}

// 4 - Testing pushing elements in to an object
void testPush()
{
    Stack s1;
    SL::logInit(s1);
    s1.push(1);
    SL::logPush(s1, 1);
    assert(s1.topVal() == 1);
    s1.push(2);
    SL::logPush(s1, 2);
    assert(s1.topVal() == 2);
    s1.push(3);
    SL::logPush(s1, 3);
    assert(s1.topVal() == 3);
    s1.push(5);
    SL::logPush(s1, 4);
    assert(s1.topVal() == 5);
    assert(s1.getCurrentSize() == 4);
    SL::logState(s1);

    cout << "\nPassed" << endl;
}

// 5 - Testing pushing elements into a full stack
void testPushFull()
{
    Stack s1(2);
    SL::logInit(s1);
    s1.push(1);
    SL::logPush(s1, 1);
    s1.push(2);
    SL::logPush(s1, 2);
    s1.push(3);
    SL::logPush(s1, 3);
    cout << "Stack is full" << endl;
    
    assert(s1.getMaxSize() == 2);
    assert(s1.getCurrentSize() == 2);
    SL::logState(s1);

    cout << "\nPassed" << endl;
}

// 6 - Testing popping elements from a populated stack
void testPop()
{
    Stack s1;
    SL::logInit(s1);
    s1.push(1);
    SL::logPush(s1, 1);
    s1.push(2);
    SL::logPush(s1, 2);
    s1.push(3);
    SL::logPush(s1, 3);
    assert(s1.topVal() == 3);
    s1.pop();
    SL::logPop(s1);
    assert(s1.getCurrentSize() == 2);
    assert(s1.topVal() == 2);
    s1.pop();
    SL::logPop(s1);
    assert(s1.getCurrentSize() == 1);
    assert(s1.topVal() == 1);
    SL::logState(s1);

    cout << "\nPassed" << endl;
}

// 7 - Testing popping elements from an empty stack
void testPopEmpty()
{
    Stack s1;
    SL::logInit(s1);
    s1.pop();
    cout << "Stack is empty, nothing to pop!" << endl;
    assert(s1.getCurrentSize() == 0);
    SL::logState(s1);

    cout << "\nPassed" << endl;
}

// 8 - Testing the incrementation of a static variable across multiple objects
void testStaticId()
{
    Stack s1, s2, s3;
    SL::logInit(s1);
    SL::logInit(s2);
    SL::logInit(s3);
    assert(s2.getId() == (s1.getId() + 1));
    assert(s3.getId() == (s2.getId() + 1));
    assert(s1.getId() == (s3.getId() - 2));
    SL::logState(s1);
    SL::logState(s2);
    SL::logState(s3);
    cout << "\nPassed" << endl;
}

// 9 - Testing copying an object over to another using a constructor
void testCopyingConstructor() {
    Stack s1(8);
    SL::logInit(s1);
    s1.push(1);
    SL::logPush(s1, 1);
    s1.push(2);
    SL::logPush(s1, 2);
    Stack s2 = s1;
    SL::logCopyCtor(s1);
    assert(s1.getId() == s2.getId());
    assert(s1.getMaxSize() == s2.getMaxSize()); 
    assert(s1.getCurrentSize() == s2.getCurrentSize());
    SL::logState(s1);
    SL::logState(s2);
}


// 10 - Testing assigning parameters from one object to another
void testAssignmentOperator()
{
    Stack s1(20), s2(5);
    SL::logInit(s1);
    SL::logInit(s2);
    s1.push(1);
    s1.push(2);
    SL::logPush(s1, 1);
    SL::logPush(s1, 2);
    cout << "\ns1: " << endl;
    SL::logState(s1);
    SL::logTopVal(s1);
    cout << "\nBefore:\n" << "s2: " << endl;
    SL::logState(s2);
    SL::logTopVal(s2);
    cout << endl;
    s2 = s1;
    SL::logAssOp(s1, s2);
    assert(s1.getId() != s2.getId());
    assert(s1.getMaxSize() == s2.getMaxSize());
    assert(s1.getCurrentSize() == s2.getCurrentSize());

    cout << "\nAfter:\n" << "s2: " << endl;
    SL::logState(s2);
    SL::logTopVal(s2);

    cout << "\nPassed" << endl;
}

// 11 - Testing initialisation on the heap
void testHeapInitialisation()
{
    Stack* s1 = new Stack();
    SL::logInit(*s1);
    assert(s1 != nullptr);
    SL::logState(*s1);
    delete s1;

    cout << "\nPassed" << endl;
}

// 12 - Verifying default values on the heap
//    - Uses explicit constructor
void testHeapValues()
{
    Stack* s1 = new Stack(5);
    SL::logInit(*s1);
    assert(s1->getMaxSize() == 5);
    assert(s1->getCurrentSize() == 0);
    SL::logState(*s1);
    delete s1;

    cout << "\nPassed" << endl;
}

// 13 - Testing the top value of a stack on the heap
void testHeapTopVal()
{
    Stack* s1 = new Stack();
    SL::logInit(*s1);
    assert(s1->topVal() == -1);
    SL::logTopVal(*s1);
    s1->push(7);
    SL::logPush(*s1, 7);
    assert(s1->topVal() == 7);
    s1->push(8);
    assert(s1->topVal() == 8);
    SL::logPush(*s1, 8);
    s1->push(9);
    assert(s1->topVal() == 9);
    SL::logPush(*s1, 9);
    SL::logTopVal(*s1);
    SL::logState(*s1);

    delete s1;

    cout << "\nPassed" << endl;
}

// 14 - Testing pushing on the heap
//    - Pushing to a full stack
void testHeapPush()
{
    Stack* s1 = new Stack(2);
    SL::logInit(*s1);
    s1->push(1);
    SL::logPush(*s1, 1);
    s1->push(2);
    SL::logPush(*s1, 2);
    assert(s1->topVal() == 2);
    s1->push(3);
    SL::logPush(*s1, 3);
    cout << "Stack is full" << endl;
    assert(s1->topVal() == 2);
    assert(s1->getCurrentSize() == 2);
    SL::logState(*s1);

    delete s1;

    cout << "\nPassed" << endl;
}

// 15 - Testing popping on the heap
//    - Popping to empty stack
void testHeapPop()
{
    Stack* s1 = new Stack();
    SL::logInit(*s1);
    s1->push(1);
    SL::logPush(*s1, 1);
    s1->push(2);
    SL::logPush(*s1, 2);
    s1->pop();
    SL::logPop(*s1);
    assert(s1->topVal() == 1);
    s1->pop();
    SL::logPop(*s1);
    cout << "Stack is empty, nothing to pop!" << endl;
    assert(s1->topVal() == -1);
    SL::logState(*s1);

    delete s1;

    cout << "\nPassed" << endl;
}

// 16.1 - Passing in stack on stack as argument
void testingStackArgument(Stack stackIn)
{
    cout << "Stack passed in" << endl;
    assert(stackIn.getMaxSize() == 10);
    assert(stackIn.topVal() == 1);
    stackIn.push(2);
    SL::logPush(stackIn, 2);
    assert(stackIn.topVal() == 2);
    SL::logState(stackIn);
}

// 16.2 - Passing in stack on heap as argument
void testingHeapArgument(Stack* stackIn)
{
    cout << "Stack on heap passed in" << endl;
    assert(stackIn->getMaxSize() == 10);
    assert(stackIn->topVal() == 1);
    stackIn->push(2);
    SL::logPush(*stackIn, 2);
    assert(stackIn->topVal() == 2);
    SL::logState(*stackIn);
}

// 16 - Passing to function
void testPassingAsArgument()
{
    Stack s1;
    SL::logInit(s1);
    Stack* s2 = new Stack();
    SL::logInit(*s2);
    s1.push(1);
    SL::logPush(s1, 1);
    s2->push(1);
    SL::logPush(*s2, 1);
    testingStackArgument(s1); // Passing in a Stack on the stack to a function
    cout << endl;
    testingHeapArgument(s2);  // Passing in a Stack on the heap to a function

    delete s2;

    cout << "\nPassed" << endl;
}

// 17.1 - Takes in arguments to initialise a stack then returns it
Stack createStackObj(int maxSizeIn = 10)
{
    cout << "Stack initialised, now being returned" << endl;

    return Stack(maxSizeIn);
}

// 17 - Initialise Stack using function and return it
void testReturningStack()
{   
    Stack s1 = createStackObj(); // Assign a stack to a variable using the output of another function
    SL::logInit(s1);
    assert(s1.getId() != NULL);
    assert(s1.getMaxSize() == 10);
    s1.push(1);
    SL::logPush(s1, 1);
    assert(s1.topVal() == 1);
  
    cout << "Returned from function: " << endl;
    SL::logState(s1);

    cout << "\nPassed" << endl;
}

// 18 - Testing chained assignment
void testChainedAssignment()
{
    Stack s1, s2, s3;
    SL::logInit(s1);
    SL::logInit(s2);
    SL::logInit(s3);

    s3.push(1);
    SL::logPush(s3, 1);
    s3.push(2);
    SL::logPush(s3, 2);
    s3.push(3);
    SL::logPush(s3, 3);

    // Chained assignment
    s1 = s2 = s3;
    SL::logAssOp(s2, s1);
    SL::logAssOp(s3, s2);

    // Should have same top value
    assert(s1.topVal() == s2.topVal() && s2.topVal() == s3.topVal());
    // Should have same size
    assert(s1.getCurrentSize() == s2.getCurrentSize() && s2.getCurrentSize() == s3.getCurrentSize());

    s1.pop();
    SL::logPop(s1);
    assert(s1.topVal() != s2.topVal());  // s2 should be unchanged

    SL::logState(s1);
    SL::logState(s2);
    SL::logState(s3);

    cout << "\nPassed" << endl;
}

// Runs all tests
void runAllTests()
{
    cout << "\n-----TESTING ON STACK-----\n" << endl;

    cout << "1: Create Stack" << endl;
    testCreateStack();

    cout << "\n--------------------------\n" << endl;

    cout << "2: Create Explicit Stack" << endl;
    testCreateStackExplicit();

    cout << "\n--------------------------\n" << endl;

    cout << "3: Checking top value on Stack" << endl;
    testTopVal();
    
    cout << "\n--------------------------\n" << endl;

    cout << "4: Pushing to Stack" << endl;
    testPush();

    cout << "\n--------------------------\n" << endl;

    cout << "5: Pushing to full Stack" << endl;
    testPushFull();

    cout << "\n--------------------------\n" << endl;

    cout << "6: Popping from Stack" << endl;
    testPop();

    cout << "\n--------------------------\n" << endl;

    cout << "7: Popping from Empty Stack" << endl;
    testPopEmpty();

    cout << "\n--------------------------\n" << endl;

    cout << "8: Checking static ID" << endl;
    testStaticId();

    cout << "\n--------------------------\n" << endl;

    cout << "9: Testing copy constructor" << endl;
    testCopyingConstructor();

    cout << "\n--------------------------\n" << endl;

    cout << "10: Testing assignment operator" << endl;
    testAssignmentOperator();

    cout << "\n------TESTING ON HEAP-----\n" << endl;

    cout << "11: Testing succesful memory allocation on heap" << endl;
    testHeapInitialisation();

    cout << "\n--------------------------\n" << endl;

    cout << "12: Verifying default values on the heap" << endl;
    testHeapValues();

    cout << "\n--------------------------\n" << endl;

    cout << "13: Testing the top value of a stack on the heap" << endl;
    testHeapTopVal();

    cout << "\n--------------------------\n" << endl;

    cout << "14: Testing pushing on the heap" << endl;
    testHeapPush();

    cout << "\n--------------------------\n" << endl;

    cout << "15: Testing popping on the heap" << endl;
    testHeapPop();

    cout << "\n--------------------------\n" << endl;

    cout << "16: Passing in the stack as an argument (stack and heap)" << endl;
    testPassingAsArgument();

    cout << "\n--------------------------\n" << endl;

    cout << "17: Testing returning Stack from function" << endl;
    testReturningStack();

    cout << "\n--------------------------\n" << endl;

    cout << "18: Testing chained assignment" << endl;
    testChainedAssignment();
}
