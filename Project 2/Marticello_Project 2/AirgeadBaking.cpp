/*
Elizabeth Marticello
CS 210 Project 2 - Airgead Banking
AirgeadBanking.cpp
*/


#include "AirgeadBanking.h"
#include <iostream>
#include <iomanip>
using namespace std;

void AirgeadBanking::SetInitInvest(double t_initInvest) {
	m_totalAmount = t_initInvest;
}

double AirgeadBanking::GetinitInvest() const {
	return m_totalAmount;
}
//
void AirgeadBanking::SetMonthDep(double t_monthDep) {
	m_monthDep = t_monthDep;
}

double AirgeadBanking::GetMonthDep() const {
	return m_monthDep;
}
//
void AirgeadBanking::SetInterestRate(double t_yearInter) {
	m_yearlyTotalInterest = t_yearInter;
}

double AirgeadBanking::GetInterestRate() const {
	return m_yearlyTotalInterest;
}
//
void AirgeadBanking::SetNumYears(int t_numberOfYears) {
	m_numberOfYears = t_numberOfYears;
}

int AirgeadBanking::GetNumYears() const {
	return m_numberOfYears;
}


// Calculate WITHOUT Dep
double AirgeadBanking::calcBalWODep(double t_initInvest, double t_yearInter, int t_numberOfYears) {
	m_totalAmount = t_initInvest;

	cout << endl << "     Balance and Interest Without Additional Monthly Deposits" << endl;
	cout << std::string(65, '=') << endl;
	cout << "Year          Year End Balance          Year End Earned Interest" << endl;
	cout << std::string(65, '-') << endl;

	for (int i = 0; i < t_numberOfYears; i++) {
		m_interestAmount = m_totalAmount * (t_yearInter / 100);
		m_totalAmount = m_totalAmount + m_interestAmount;
		cout << " " << left << setw(5) << (i + 1) << "\t\t$" << fixed << setprecision(2) << setw(15) << m_totalAmount << "\t\t$" << m_interestAmount << endl;
	}

	return m_totalAmount;
}


// Calculate WITH Dep
double AirgeadBanking::calcBalWithDep(double t_initInvest, double t_monthDep, double t_yearInter, int t_numberOfYears) {
	m_totalAmount = t_initInvest;

	cout << endl << "     Balance and Interest With Additional Monthly Deposits" << endl;
	cout << std::string(65, '=') << endl;
	cout << "Year          Year End Balance          Year End Earned Interest" << endl;
	cout << std::string(65, '-') << endl;

	for (int i = 0; i < t_numberOfYears; i++) {
		m_yearlyTotalInterest = 0;

		for (int j = 0; j < 12; j++) {
			m_interestAmount = (m_totalAmount + t_monthDep) * ((t_yearInter / 100.00) / 12.00);
			m_yearlyTotalInterest = m_yearlyTotalInterest + m_interestAmount;
			m_totalAmount = m_totalAmount + t_monthDep + m_interestAmount;
		}

		cout << " " << left << setw(5) << (i + 1) << "\t\t$" << fixed << setprecision(2) << setw(15) << m_totalAmount << "\t\t$" << m_yearlyTotalInterest << endl;
	}

	return m_totalAmount;
}