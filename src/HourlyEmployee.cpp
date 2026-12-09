#include "../include/HourlyEmployee.h"

using namespace std;

HourlyEmployee::HourlyEmployee(const string &name, double hoursWorked,
                               double hourlyRate)
    : Employee(name, 0), hoursWorked(hoursWorked), hourlyRate(hourlyRate) {}

double HourlyEmployee::calculatePay() const { return hoursWorked * hourlyRate; }

double HourlyEmployee::getHourlyRate() const { return hourlyRate; }

double HourlyEmployee::getHoursWorked() const { return hoursWorked; }

void HourlyEmployee::displayInfo() const {
  cout << "Name: " << getName() << endl;
  cout << "Hours Worked: " << hoursWorked << endl;
  cout << "Hourly Rate: " << hourlyRate << endl;
}