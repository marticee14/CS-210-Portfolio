/*
Elizabeth Marticello
CS 210 Project 2 - Airgead Banking
AirgeadBanking.h
*/


#ifndef AirgeadBanking_H
#define AirgeadBanking_H

class AirgeadBanking {
public:
	void SetInitInvest(double t_initInvest);
	void SetMonthDep(double t_monthDep);
	void SetInterestRate(double t_yearInter);
	void SetNumYears(int t_numberOfYears);
	double GetinitInvest() const;
	double GetMonthDep() const;
	double GetInterestRate() const;
	int GetNumYears() const;
	double calcBalWODep(double t_initInvest, double t_yearInter, int t_numberOfYears);
	double calcBalWithDep(double t_initInvest, double t_monthDep, double t_yearInter, int t_numberOfYears);

private:
	double m_totalAmount;
	double m_interestAmount;
	double m_yearlyTotalInterest;
	double m_monthDep;
	double m_numberOfYears;
};

#endif
