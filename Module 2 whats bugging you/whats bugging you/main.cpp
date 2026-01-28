/*
 * Calculator.cpp
 *
 *  Date: 01/19/24
 *  Author: Elizabeth Marticello
 */

#include <iostream>
#include <cctype>

using namespace std;

int main() {	//FIXED void main to int main.
	char statement[100];
	double op1, op2;	//FIXED: op1, op2. initalized as double instead of int, per request.
	char operation;		
	char answer = 'y';	//Changed char answer: Using lowercase for ease, Added ";"
	
	while (answer == 'y') {
		cout << "Enter expression" << endl;
		// FIXED: op1 and op2 were in the wrong order
		cin >> op1 >> operation >> op2;

		// Changed to if, else if statements with an invalid else statemetn at the bottom. 
		// FIXED: "+" to '+' because operation is char.
		if (operation == '+') {
			// FIXED: Angle brackets were incorrect.
			cout << op1 << " + " << op2 << " = " << op1 + op2 << endl;
		}
		else if (operation == '-') {
			// FIXED: Angle brackets were incorrect.
			cout << op1 << " - " << op2 << " = " << op1 - op2 << endl;
		}
		else if (operation == '*') {
			// FIXED: operation from " / " to " * "
			cout << op1 << " * " << op2 << " = " << op1 * op2 << endl;
		}
		else if (operation == '/') {
			// FIXED: operation from " * " to " / "
			// ADDED: Catch for division by 0
			if (op2 != 0) {
				cout << op1 << " / " << op2 << " = " << op1 / op2 << endl;
			}
			else {
				cout << "Error. Cannot divide by 0." << endl;
			}
		}
		else {
			cout << "Invalid operation." << endl;
		}

		//Added std::cin to make lowercase, for looping.
		cout << "Do you wish to evaluate another expression? " << endl;
		std::cin >> answer;
		answer = std::tolower(answer);
	}
	//Added per request. 
	cout << "Program Finished." << endl;
	return 0;
}