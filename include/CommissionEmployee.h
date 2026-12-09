#ifndef COMMISSIONEMPLOYEE_H
#define COMMISSIONEMPLOYEE_H

#include "Employee.h"
using namespace std;

class CommissionEmployee : public Employee {

private:
	double commissionRate;
	double sales;


public:
	CommissionEmployee(const string& name, double pay, double commissionRate, double sales);

	double calculatePay() const override;
	double getCommissionRate() const;
	double getSales() const;

	void displayInfo() const override;

};




#endif // COMMISSIONEMPLOYEE_H

