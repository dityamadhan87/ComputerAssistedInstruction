#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

double newQuestion(const int&, int variation = 5);
string response(const bool&);

int main() {
	int counter{ 0 };
	int benar{ 0 };
	int salah{ 0 };
	double score{ 0 };
	cout << "Choose Level: \n"
		<< "1 for level 1\n"
		<< "2 for level 2\n"
		<< "3 for level 3\n";
	int level{ 0 };
	cin >> level;
	int variation{ 0 };
	cout << "\nEnter the variation of question:\n"
		<< "1. Adding\n"
		<< "2. Substracting\n"
		<< "3. Multiplying\n"
		<< "4. Divide\n"
		<< "5. Mix\n";
	cin >> variation;
	cout << "\nYou entered level " << level << " and variation " << variation << endl;
	while (counter < 10) {
		srand(static_cast<unsigned int>(time(0)));
		double question = newQuestion(level, variation);
		double studentAnswer{ 0 };
		cin >> studentAnswer;
		if (studentAnswer == question) {
			cout << response(true) << "\n" << endl;
			benar++;
		}
		else {
			cout << response(false) << "\n" << endl;
			salah++;
		}
		counter++;
	}
	score = static_cast<double>(benar) / counter;
	cout << "You answered " << benar << " out of " << counter << " correctly\n";
	cout << "Your score: " << score * 100 << "%\n";

	if (score * 100 < 75) {
		cout << "\nPlease ask your teacher for extra help.";
	}
	else {
		cout << "\nCongratulations, you are ready to go to the next level!";
	}
}

string response(const bool& result) {
	int randomNumber = 1 + rand() % 4;
	string res{ "" };
	if (result == true) {
		switch (randomNumber) {
		case 1:
			res = "Very good!";
			break;
		case 2:
			res = "Excellent!";
			break;
		case 3:
			res = "Nice work!";
			break;
		case 4:
			res = "Keep up the good work!";
			break;
		default:
			res = "OKKKKKK";
			break;
		}
	}
	else {
		switch (randomNumber) {
		case 1:
			res = "No. Please try again.";
			break;
		case 2:
			res = "Wrong. Try once more.";
			break;
		case 3:
			res = "Don't give up!";
			break;
		case 4:
			res = "No. Keep trying.";
			break;
		default:
			res = "CUPUUUU";
			break;
		}
	}
	return res;
}

double newQuestion(const int& difficultyLevel, int variation) {
	double result{ 0 };
	int operand1{ 0 };
	int operand2{ 0 };
	switch (difficultyLevel) {
	case 1:
		operand1 = 0 + rand() % 10;
		operand2 = 0 + rand() % 10;
		break;
	case 2:
		operand1 = 0 + rand() % 100;
		operand2 = 0 + rand() % 100;
		break;
	case 3:
		operand1 = 0 + rand() % 1000;
		operand2 = 0 + rand() % 1000;
		break;
	}
	if (variation == 5) {
		int random{ 1 + rand() % 4 };
		switch (random) {
		case 1:
			result = operand1 + operand2;
			cout << "how much is " << operand1 << " + " << operand2 << "?" << endl;
			break;
		case 2:
			result = operand1 - operand2;
			cout << "how much is " << operand1 << " - " << operand2 << "?" << endl;
			break;
		case 3:
			result = operand1 * operand2;
			cout << "how much is " << operand1 << " x " << operand2 << "?" << endl;
			break;
		case 4:
			result = static_cast<double>(operand1) / operand2;
			cout << "how much is " << operand1 << " : " << operand2 << "?" << endl;
			break;
		}
	}
	else {
		switch (variation){
		case 1:
			result = operand1 + operand2;
			cout << "how much is " << operand1 << " + " << operand2 << "?" << endl;
			break;
		case 2:
			result = operand1 - operand2;
			cout << "how much is " << operand1 << " - " << operand2 << "?" << endl;
			break;
		case 3:
			result = operand1 * operand2;
			cout << "how much is " << operand1 << " x " << operand2 << "?" << endl;
			break;
		case 4:
			result = static_cast<double>(operand1) / operand2;
			cout << "how much is " << operand1 << " : " << operand2 << "?" << endl;
			break;
		default:
			cout << "Please enter 1 - 4";
			break;
		}
	}

	result = floor(result * 100 + 0.5) / 100;

	return result;
}