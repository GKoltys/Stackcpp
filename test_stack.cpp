#include "Stack.h"
#include <cassert>
#include <iostream>

using namespace std;

// 1 - Testing stack initialisation using default constructor
static void testCreateStack()
{
    Stack s1, s2;
    cout << s1.toString() << endl;
    cout << s2.toString() << endl;
    assert(s1.maxSize() == 10);
    assert(s2.maxSize() == 10);

    cout << "\nPassed" << endl;
}

// 2 - Testing stack initialisation using explicit constructor
static void testCreateStackExplicit()
{
    Stack s1(5), s2(20);
    cout << s1.toString() << endl;
    cout << s2.toString() << endl;
    assert(s1.maxSize() == 5);
    assert(s2.maxSize() == 20);

    cout << "\nPassed" << endl;
}

// 3 - Testing the top value of a stack
static void testTopVal()
{
    Stack s1;
    cout << "Top value: " << to_string(s1.topVal()) << endl;
    assert(s1.topVal() == NULL);
    s1.push(7);
    assert(s1.topVal() == 7);
    cout << "Top value: " << to_string(s1.topVal()) << endl;
    s1.push(8);
    assert(s1.topVal() == 8);
    cout << "Top value: " << to_string(s1.topVal()) << endl;
    s1.push(9);
    assert(s1.topVal() == 9);
    cout << "Top value: " << to_string(s1.topVal()) << endl;
    cout << s1.toString() << endl;

    cout << "\nPassed" << endl;
}

// 4 - Testing pushing elements in to an object
static void testPush()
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
    cout << s1.toString() << endl;
    assert(s1.currentSize() == 4);

    cout << "\nPassed" << endl;
}

// 5 - Testing pushing elements into a full stack
static void testPushFull()
{
    Stack s1(2);
    s1.push(1);
    s1.push(2);
    s1.push(3);
    cout << s1.toString() << endl;
    assert(s1.maxSize() == 2);
    assert(s1.currentSize() == 2);

    cout << "\nPassed" << endl;
}

// 6 - Testing popping elements from a populated stack
static void testPop()
{
    Stack s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    assert(s1.topVal() == 3);
    s1.pop();
    assert(s1.currentSize() == 2);
    assert(s1.topVal() == 2);
    s1.pop();
    assert(s1.currentSize() == 1);
    assert(s1.topVal() == 1);
    cout << s1.toString() << endl;

    cout << "\nPassed" << endl;
}

// 7 - Testing popping elements from an empty stack
static void testPopEmpty()
{
    Stack s1;
    s1.pop();
    assert(s1.currentSize() == 0);
    cout << s1.toString() << endl;

    cout << "\n Passed" << endl;
}

// 8 - Testing the constant parameter across multiple objects
static void testConstInfo()
{
    Stack s1, s2;
    assert(s1.getInfo() == s2.getInfo());
    cout << "s1: " << s1.getInfo() << endl;
    cout << "s2: " << s2.getInfo() << endl;

    cout << "\nPassed" << endl;
}

// 9 - Testing the incrementation of a static variable across multiple objects
static void testStaticId()
{
    Stack s1, s2, s3;
    assert(s2.getId() == (s1.getId() + 1));
    assert(s3.getId() == (s2.getId() + 1));
    assert(s1.getId() == (s3.getId() - 2));
    cout << "s1 ID: " << s1.getId() << endl;
    cout << "s2 ID: " << s2.getId() << endl;
    cout << "s3 ID: " << s3.getId() << endl;

    cout << "\nPassed" << endl;
}

// 10 - Testing copying an object over to another using a constructor
static void testCopyingConstructor()
{
    Stack s1(8);
    s1.push(1);
    s1.push(2);
    Stack s2 = s1;
    assert(s1.getId() == s2.getId());
    assert(s1.maxSize() == s2.maxSize());
    assert(s1.currentSize() == s2.currentSize());

    cout << "s1: " << s1.toString() << endl;
    cout << "s2: " << s2.toString() << endl;

    cout << "\nPassed" << endl;
}

// 11 - Testing assigning parameters from one object to another
static void testAssignmentOperator()
{
    Stack s1(20), s2(5);
    s1.push(1);
    s1.push(2);
    cout << "s1: " << s1.toString() << endl;
    cout << "Before:\n" << "s2: " << s2.toString() << endl;
    s2 = s1;
    assert(s1.getId() != s2.getId());
    assert(s1.maxSize() == s2.maxSize());
    assert(s1.currentSize() == s2.currentSize());

    cout << "After:\n" << "s2: " << s2.toString() << endl;

    cout << "\nPassed" << endl;
}

// 12 - Testing initialisation on the heap
static void testHeapInitialisation()
{
    Stack* s1 = new Stack();
    assert(s1 != nullptr);
    cout << s1->toString() << endl;
    delete s1;

    cout << "\nPassed" << endl;
}

// 13 - Verifying default values on the heap
//    - Uses explicit constructor
static void testHeapValues()
{
    Stack* s1 = new Stack(5);
    assert(s1->maxSize() == 5);
    assert(s1->currentSize() == 0);
    cout << "s1: " << s1->toString() << endl;
    delete s1;

    cout << "\nPassed" << endl;
}

// 14 - Testing the top value of a stack on the heap
static void testHeapTopVal()
{
    Stack* s1 = new Stack();
    assert(s1->topVal() == NULL);
    cout << "Top value: " << to_string(s1->topVal()) << endl;
    s1->push(7);
    assert(s1->topVal() == 7);
    cout << "Top value: " << to_string(s1->topVal()) << endl;
    s1->push(8);
    assert(s1->topVal() == 8);
    cout << "Top value: " << to_string(s1->topVal()) << endl;
    s1->push(9);
    assert(s1->topVal() == 9);
    cout << "Top value: " << to_string(s1->topVal()) << endl;
    cout << s1->toString() << endl;

    delete s1;

    cout << "\nPassed" << endl;
}

// 15 - Testing pushing on the heap
//    - Pushing to a full stack
static void testHeapPush()
{
    Stack* s1 = new Stack(2);
    s1->push(1);
    s1->push(2);
    assert(s1->topVal() == 2);
    s1->push(3);
    assert(s1->topVal() == 2);
    assert(s1->currentSize() == 2);
    cout << "s1: " << s1->toString() << endl;

    delete s1;

    cout << "\nPassed" << endl;
}

// 16 - Testing popping on the heap
//    - Popping to empty stack
static void testHeapPop()
{
    Stack* s1 = new Stack();
    s1->push(1);
    s1->push(2);
    s1->push(3);
    assert(s1->topVal() == 3);
    s1->pop();
    assert(s1->topVal() == 2);
    cout << "s1: " << s1->toString() << endl;

    delete s1;

    cout << "\nPassed" << endl;
}

// 17.1 - Passing in stack on stack as argument
static void testingStackArgument(Stack stackIn)
{
    cout << "Stack passed in" << endl;
    assert(stackIn.maxSize() == 10);
    assert(stackIn.topVal() == 1);
    stackIn.push(2);
    assert(stackIn.topVal() == 2);
    cout << "Passed in stack on stack: " << stackIn.toString() << endl;
}

// 17.2 - Passing in stack on heap as argument
static void testingHeapArgument(Stack* stackIn)
{
    cout << "Stack passed in" << endl;
    assert(stackIn->maxSize() == 10);
    assert(stackIn->topVal() == 1);
    stackIn->push(2);
    assert(stackIn->topVal() == 2);
    cout << "Passed in stack on heap: " << stackIn->toString() << endl;
}

// 17 - Passing to function
static void testPassingAsArgument()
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

// 18.1 - Takes in arguments to initialise a stack then returns it
Stack createStackObj(int maxSizeIn = 10)
{
    cout << "Stack initialised, now being returned" << endl;
    return Stack(maxSizeIn);
}

// 18 - Initialise Stack using function and return it
static void testReturningStack()
{   
    Stack s1 = createStackObj(); // Assign a stack to a variable using the output of another function
    assert(s1.getId() != NULL);
    assert(s1.maxSize() == 10);
    s1.push(1);
    assert(s1.topVal() == 1);
  
    cout << "Returned from function: " << s1.toString() << endl;

    cout << "\nPassed" << endl;
}

// 
static void testChainedAssignment() {
    Stack s1, s2, s3;

    s3.push(1);
    s3.push(2);
    s3.push(3);

    // Chained assignment
    s1 = s2 = s3;

    // Should have same top value
    assert(s1.topVal() == s2.topVal() && s2.topVal() == s3.topVal());
    // Should have same size
    assert(s1.currentSize() == s2.currentSize() && s2.currentSize() == s3.currentSize());

    s1.pop();
    assert(s1.topVal() != s2.topVal());  // s2 should be unchanged

    cout << "\nPassed" << endl;
}

// Runs all tests
static void runAllTests()
{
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

    cout << "8: Checking const info for all instances" << endl;
    testConstInfo();

    cout << "\n--------------------------\n" << endl;

    cout << "9: Checking static ID" << endl;
    testStaticId();

    cout << "\n--------------------------\n" << endl;

    cout << "10: Testing copy constructor" << endl;
    testCopyingConstructor();

    cout << "\n--------------------------\n" << endl;

    cout << "11: Testing assignment operator" << endl;
    testAssignmentOperator();

    cout << "\n--------------------------\n" << endl;

    cout << "12: Testing succesful memory allocation on heap" << endl;
    testHeapInitialisation();

    cout << "\n--------------------------\n" << endl;

    cout << "13: Verifying default values on the heap" << endl;
    testHeapValues();

    cout << "\n--------------------------\n" << endl;

    cout << "14: Testing the top value of a stack on the heap" << endl;
    testHeapTopVal();

    cout << "\n--------------------------\n" << endl;

    cout << "15: Testing pushing on the heap" << endl;
    testHeapPush();

    cout << "\n--------------------------\n" << endl;

    cout << "16: Testing popping on the heap" << endl;
    testHeapPop();

    cout << "\n--------------------------\n" << endl;

    cout << "17: Passing in the stack as an argument (stack and heap)" << endl;
    testPassingAsArgument();

    cout << "\n--------------------------\n" << endl;

    cout << "18: Testing returning Stack from function" << endl;
    testReturningStack();

    cout << "\n--------------------------\n" << endl;

    cout << "19: Testing chained assignment" << endl;
    testChainedAssignment();
}


int main()
{
    runAllTests();
}