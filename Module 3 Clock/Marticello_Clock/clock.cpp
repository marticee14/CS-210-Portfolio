/*
	Elizabeth Marticello
	CS 210 Project One: Chada Tech Clocks
*/

#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

class Clock {
public:
	int hour;
	int minute;
	int second;

	Clock();
	int displayMenu();
	void setTime();
	void display12HourClock() const;
	void display24HourClock() const;
	void addHour();
	void addMin();
	void addSec();
};

Clock::Clock() {
	hour = 12;
	minute = 0;
	second = 0;
}

int Clock::displayMenu() {
	int userChoice = 0;

	std::cout << setfill('*') << setw(26) << "" << endl;
	cout << "* 1 - Add One Hour       *" << endl;
	cout << "* 2 - Add One Minute     *" << endl;
	cout << "* 3 - Add One Second     *" << endl;
	cout << "* 4 - Exit Program       *" << endl;
	std::cout << setfill('*') << setw(26) << "" << endl;
	cout << "Enter Menu Option: ";
	cin >> userChoice;

	while (userChoice <= 0 || userChoice > 4) {
		std::cout << "INVALID. Enter a New Menu Option: " << endl;
		std::cin >> userChoice;
	}

	if (userChoice == 1) {
		cout << "Adding One Hour..." << endl;
		addHour();
		display12HourClock();
		display24HourClock();
	}
	else if (userChoice == 2) {
		cout << "Adding One Minute..." << endl;
		addMin();
		display12HourClock();
		display24HourClock();
	}
	else if (userChoice == 3) {
		cout << "Adding One Second..." << endl;
		addSec();
		display12HourClock();
		display24HourClock();
	}
	else  // userChoice == 4
		// EXIT PROGRAM
	return userChoice;
}

void Clock::setTime() {
	int h, m, s;

	do {
		std::cout << "Enter hour (0-23): ";
		std::cin >> h;
	} while (h < 0 || h >= 24);

	do {
		std::cout << "Enter minute (0-59): ";
		std::cin >> m;
	} while (m < 0 || m >= 60);

	do {
		std::cout << "Enter second (0-59): ";
		std::cin >> s;
	} while (s < 0 || s >= 60);

	hour = (h >= 0 && h < 24) ? h : 0;
	minute = (m >= 0 && m < 60) ? m : 0;
	second = (s >= 0 && s < 60) ? s : 0;
}

void Clock::display12HourClock() const {
	std::cout << std::setfill('*') << std::setw(26) << "" << endl;
	cout << setfill('0');	//reset setfill
	std::cout << "*      12-Hour Clock     *" << endl;
	cout << "*      " << 
		hour % 12 << ":"  << std::setw(2) << 
		minute << ":" << std::setw(2) << 
		second << (hour < 12 ? " AM" : " PM") << 
		"        *" << std::endl;
	std::cout << setfill('*') << setw(26) << "" << endl;
}

void Clock::display24HourClock() const {
	std::cout << std::setfill('*') << std::setw(26) << "" << endl;
	cout << setfill('0');	//reset setfill
	std::cout << "*      24-Hour Clock     *" << endl;
	cout << "*        " << 
		hour << ":" << std::setw(2) << 
		minute << ":" << std::setw(2) << 
		second << 
		"        *" << std::endl;
	std::cout << setfill('*') << setw(26) << "" << endl;
}

void Clock::addHour() {
	Clock::hour = hour + 1;
}

void Clock::addMin() {
	Clock::minute = minute + 1;
}

void Clock::addSec() {
	Clock::second = second + 1;
}

int main() {
	Clock clock;
	int userOption = 0;
	clock.setTime();
	clock.display12HourClock();
	clock.display24HourClock();
	do {
		userOption = clock.displayMenu();
	} while (userOption != 4);

	cout << "Exitting...";
	return 0;
}