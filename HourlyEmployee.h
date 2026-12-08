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
                 double hourlyRate)
      : Employee(name, pay), hoursWorked(hoursWorked),
        hourlyRate(hourlyRate) {};

  double calculatePay() const override { return getBaseSalary() * hourlyRate; }

  double getHoursWorked() const { return hoursWorked; }
  double getHourlyRate() const { return hourlyRate; }

  void displayInfo() const override {
    Employee::displayInfo();
    cout << "Hours Worked: " << hoursWorked << "\nHourly Rate: " << hourlyRate
         << endl;
  }
};

#endif // HOURLYEMPLOYEE_H