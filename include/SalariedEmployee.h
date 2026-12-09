#ifndef SALARIEDEMPLOYEE_H
#define SALARIEDEMPLOYEE_H

#include "Employee.h"

using namespace std;

class SalariedEmployee : public Employee {
private:
  double bonus;

public:
  SalariedEmployee(const string &name, double pay, double bonus);
  double calculatePay() const override;

  double getBonus() const;

  void displayInfo() const override;
};

#endif // SALARIEDEMPLOYEE_H