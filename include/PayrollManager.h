#ifndef PAYROLLMANAGER_H
#define PAYROLLMANAGER_H

#include <algorithm>
#include <iostream>
#include <memory>
#include <numeric>
#include <stdexcept>
#include <vector>

using namespace std;

template <typename T> class PayrollManager {
  vector<shared_ptr<T>> employees;

public:
  // Function to add an employee to the payroll
  void addEmployee(shared_ptr<T> emp) {
    if (!emp) {
      throw invalid_argument("Cannot add a null employee.");
    }
    employees.push_back(emp);
  }
  // Function to calculate the total payroll of all employees
  double calculateTotalPayroll() const {
    if (employees.empty()) {
      throw runtime_error("\nNo employees to calculate payroll.");
    }

    return accumulate(employees.begin(), employees.end(), 0.0,
                      [](double sum, const shared_ptr<T> &emp) {
                        return sum + emp->calculatePay();
                      });
  }
  // Function to calculate the average pay of all employees
  double calculateAveragePay() const {
    if (employees.empty()) {
      throw runtime_error("\nNo employees to calculate average pay.");
    }
    return calculateTotalPayroll() / employees.size();
  }

  bool isEmpty() const { return employees.empty(); }

  // Function to find the highest paid employee
  shared_ptr<T> findHighestPaid() const {
    if (employees.empty()) {
      return nullptr;
    }
    // Use max_element to find the employee with the highest pay
    auto highestPaid =
        max_element(employees.begin(), employees.end(),
                    [](const shared_ptr<T> &a, const shared_ptr<T> &b) {
                      return a->calculatePay() < b->calculatePay();
                    });
    return *highestPaid;
  }

  // Function to display information of all employees
  void showAll() const {
    for (const auto &emp : employees) {
      emp->displayInfo();
      cout << "Calculated Pay: " << emp->calculatePay() << endl;
      cout << "------------------------" << endl;
    }
  }
};

#endif // PAYROLLMANAGER_H
