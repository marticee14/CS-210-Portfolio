/*
Elizabeth Marticello
CS 210 Project 2 - Airgead Banking
main.cpp
*/


#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <stdexcept>
#include "AirgeadBanking.h"
using namespace std;

AirgeadBanking userInvest;
double initInvest;
double monthDep;
double yearInter;
double months;
int years;
char userRepeat = 'a';

void DisplayMenu();
int testInt();
double testDouble();

int main() {
	while (userRepeat != 'q') {
		system("cls");
		DisplayMenu();

		userInvest.calcBalWODep(userInvest.GetinitInvest(), userInvest.GetInterestRate(), userInvest.GetNumYears());
		userInvest.calcBalWithDep(userInvest.GetinitInvest(), userInvest.GetMonthDep(), userInvest.GetInterestRate(), userInvest.GetNumYears());

		cout << "Enter 'q' to quit. Enter any other character to run again. ";
		cin >> userRepeat;
	}

	return 0;
}

// Function to print home screen and get input from user
void DisplayMenu() {
	try {
		cout << "**********************************" << endl;
		cout << "********** Data Input ************" << endl;
		cout << "Initial Investment Amount: $";
		initInvest = testDouble();

		if (initInvest < 0) {
			throw runtime_error("Invalid entry.");
		}
		userInvest.SetInitInvest(initInvest);

		cout << "Monthly Deposit: $";
		monthDep = testDouble();
		if (monthDep < 0) {
			throw runtime_error("Invalid entry.");
		}
		userInvest.SetMonthDep(monthDep);

		cout << "Annual Interest: %";
		yearInter = testDouble();;
		if (yearInter < 0) {
			throw runtime_error("Invalid entry.");
		}
		userInvest.SetInterestRate(yearInter);

		cout << "Number of years: ";
		years = testInt();
		if (years <= 0) {
			throw runtime_error("Invalid entry.");
		}
		userInvest.SetNumYears(years);
	}
	catch (runtime_error& excpt) {
		cout << "Cannot use negative value." << endl;
		DisplayMenu();
	}
}

int testInt() {
	int replace;

	while (1) {
		if (cin >> replace) {
			break;
		}
		else {
			cout << "Invalid Input. Please input a number.";
			cin.clear();
		}
	}

	return replace;
}

double testDouble() {
	double replace;

	while (1) {
		if (cin >> replace) {
			break;
		}
		else {
			cout << "Invalid Input! Please enter a valid number: ";
			cin.clear();
		}
	}

	return replace;
}