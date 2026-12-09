#include "../include/HourlyEmployee.h"

using namespace std;

HourlyEmployee::HourlyEmployee(const string &name, double pay,
                               double hoursWorked, double hourlyRate)
    : Employee(name, pay), hoursWorked(hoursWorked), hourlyRate(hourlyRate) {}

double HourlyEmployee::calculatePay() const { return hoursWorked * hourlyRate; }

double HourlyEmployee::getHourlyRate() const { return hourlyRate; }

double HourlyEmployee::getHoursWorked() const { return hoursWorked; }

void HourlyEmployee::displayInfo() const {
  Employee::displayInfo();
  cout << "Hours Worked: " << hoursWorked << "\nHourly Rate: " << hourlyRate
       << endl;
}