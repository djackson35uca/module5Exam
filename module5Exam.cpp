#include <iostream>
#include <vector>
#include <string>
#include "emailValidator.h"
#include "consoleLog.h"
#include "die.h"

using namespace std;

vector<int> simulateBirthdayRolls(const Die& d, vector <int> rolled) {
	int result = d.roll();
	for (int r : rolled) {
		if (r == result)
			return rolled;
	}
	rolled.push_back(result);
	return simulateBirthdayRolls(d, rolled);
}

int main() {

	getEmail();


	consoleLog(42);
	consoleLog(3.14);
	consoleLog(string("Console log says yo"));
	Die d(6);
	consoleLog(d);

	Die birthdayDie(365);
	vector<int> birthdays;
	vector<int> result = simulateBirthdayRolls(birthdayDie, birthdays);

	cout << endl << "Birthday rolls before duplicate: " << endl;
	for (int day : result)
		cout << day << " ";
	cout << endl;

	return 0;


}