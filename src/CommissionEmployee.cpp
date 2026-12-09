#include "../include/CommissionEmployee.h"
#include "../include/Employee.h"
#include <iostream>

CommissionEmployee::CommissionEmployee(const std::string &name, double pay,
                                       double commissionRate, double sales)
    : Employee(name, pay), commissionRate(commissionRate), sales(sales) {}

double CommissionEmployee::calculatePay() const {
  return getBaseSalary() + (commissionRate * sales);
}

double CommissionEmployee::getCommissionRate() const { return commissionRate; }

double CommissionEmployee::getSales() const { return sales; }

void CommissionEmployee::displayInfo() const {
  Employee::displayInfo();
  std::cout << "Commission Rate: " << commissionRate << std::endl;
  std::cout << "Sales: " << sales << std::endl;
}
