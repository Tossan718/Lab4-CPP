#ifndef SALARIEDEMPLOYEE_H
#define SALARIEDEMPLOYEE_H

#include "Employee.h"

using namespace std;

class SalariedEmployee : public Employee {
private:
  double bonus;

public:
  SalariedEmployee(const string &name, double pay, double bonus);
  double calculatePay() const override { return getBaseSalary() + bonus; }

  double getBonus() const { return bonus; }

  void displayInfo() const override {
    Employee::displayInfo();
    cout << "Bonus: " << bonus << endl;
  }
};

#endif // SALARIEDEMPLOYEE_H