#include <iostream>
using namespace std;


void failCatch(int& N) {

	do {
		cin >> N;

		if (cin.fail()) {
			cin.clear();
			cin.ignore(10000, '\n');
			cout << "Invalid input. Input must be a number." << endl;
			N = -1;
		}
		else if(N < 0) {
			cout << "Number must be Positive. Try Again" << endl;
		}
	} while (N < 0);
}

void printWelcome() {
	cout << "Welcome to the Recursion Demo!" << endl;
}

int getPositiveInt(string prompt) {
	int N;
	int base;
	int exp;

	cout << "Enter a Positive Number for N: " << endl;
	cin >> N;

	failCatch(N);

	cout << "Enter base number for power calculation: " << endl;
	cin >> base;

	failCatch(base);

	cout << "Enter exponent number for power calculation: " << endl;
	cin >> exp;

	failCatch(exp);

	return N, base, exp;
}

//recursive
int sumToN(int n) {
	if (n == 1) {
		return 1;
	return n + sumToN(n - 1);
	}
}

//recursive
int power(int base, int exp) {
	if (exp == 1) {
		return base;
	return base * power(base, exp - 1);
	}
}

void displayResults(int sum, int power) {
	cout << "Your sum is: " << sum << endl;
	cout << "Your power equation answer is: " << power << endl;
}

int main() {

	int N;

	failCatch(N);

	cout << N << endl;

	//printWelcome();
	//int N = getPositiveInt();
	//int sum = sumToN(N);
	//int exp = power(base, exp);
	//displayResults(sum, exp);

}

