#ifndef TEST_SUITE_H
#define TEST_SUITE_H

#include <queue>

class Test;

class TestSuite
{
public:
	void runAllTests();
	void addTest(const Test&);

protected:
	void logTestResults(const Test& test);

private:
	std::queue<Test*> _testQueue;
};

#endif