#include "../include/Employee.h"

using namespace std;

Employee::Employee(const string &name, double baseSalary)
    : name(name), baseSalary(baseSalary) {};

string Employee::getName() const { return name; }

double Employee::getBaseSalary() const { return baseSalary; }

void Employee::displayInfo() const {
  cout << "Name: " << name << "\nBase Salary: " << baseSalary << endl;
}
