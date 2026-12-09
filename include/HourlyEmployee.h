#ifndef HOURLYEMPLOYEE_H
#define HOURLYEMPLOYEE_H

#include "Employee.h"
using namespace std;

class HourlyEmployee : public Employee {
private:
  double hoursWorked;
  double hourlyRate;

public:
  HourlyEmployee(const string &name, double pay, double hoursWorked,
                 double hourlyRate);

  double calculatePay() const override;

  double getHoursWorked() const;
  double getHourlyRate() const;

  void displayInfo() const override;
};

#endif // HOURLYEMPLOYEE_H