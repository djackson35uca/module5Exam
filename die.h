#ifndef DIE_H
#define DIE_H
#include <iostream> 
using namespace std;

class Die {
private:
	int sides;
public:
	Die(int s = 6);
	int roll() const;
	int getSides() const;
	friend ostream& operator <<(ostream& out, const Die& d);
};




#endif