#pragma once
#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
  string name;
  double baseSalary;

public:
  Employee(const string &name, double baseSalary) {};

  // Virtual destructor to ensure proper cleanup of derived classes
  virtual ~Employee() = default;
  string getName() const;
  double getBaseSalary() const;
  // Pure virtual function to calculate pay
  virtual double calculatePay() const = 0;

  virtual void displayInfo() const;
};

#endif // EMPLOYEE_H