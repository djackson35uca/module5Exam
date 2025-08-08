#include "die.h"
#include <cstdlib>
#include <ctime>

Die::Die(int s) : sides(s) {
	srand((unsigned)time(0));
}

int Die::roll() const {
	return rand() % sides + 1;
}

int Die::getSides() const {
	return sides;
}

ostream& operator <<(ostream& strm, const Die& d) {
	strm << "Die with " << d.sides << " sides";
	return strm;
}