#include "emailValidator.h"
#include <stdexcept>

void validateEmail(const string& email) {
	if (email.find('@') == string::npos)
		throw invalid_argument("Email must contain '@'");
	if (email.find('@') != email.rfind('@'))
		throw invalid_argument("Email must contain only one '@'");
	if (email[0] == '@')
		throw invalid_argument("Email must not start with '@'");
	size_t atPos = email.find('@');
	if (email.find('.', atPos) == string::npos)
		throw invalid_argument("Email must contain '.' after @)");
}

void getEmail() {

	string email;
	while (true) {
		cout << "Enter your email address: ";
		getline(cin, email);
		try {
			validateEmail(email);
			cout << "Email address accepted." << endl;
			break;
		} catch (const exception& e) {
			cout << "Error: " << e.what() << endl;
		}
	}
}

