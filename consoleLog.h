#ifndef CONSOLE_LOG_H
#define CONSOLE_LOG_H

#include <iostream>
using namespace std;

template <typename T>
void consoleLog(T message) {
	cout << message << endl;
}


#endif