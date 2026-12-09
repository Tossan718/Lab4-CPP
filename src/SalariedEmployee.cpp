#include "../include/SalariedEmployee.h"

using namespace std;

SalariedEmployee::SalariedEmployee(const string &name, double pay, double bonus)
    : Employee(name, pay), bonus(bonus) {};

double SalariedEmployee::getBonus() const { return bonus; }
double SalariedEmployee::calculatePay() const {
  return getBaseSalary() + bonus;
}

void SalariedEmployee::displayInfo() const {
  Employee::displayInfo();
  cout << "Bonus: " << bonus << endl;
}
