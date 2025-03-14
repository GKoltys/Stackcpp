#ifndef TEST_H
#define TEST_H

#include <string>

class Test
{
public:
	virtual void run();
	virtual ~Test();
protected:
	virtual std::string getName() const;
private:
	static int _testId;
	bool _passed;
};

#endif