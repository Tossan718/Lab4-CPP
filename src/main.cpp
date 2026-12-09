#include "../include/CommissionEmployee.h"
#include "../include/HourlyEmployee.h"
#include "../include/PayrollManager.h"
#include "../include/SalariedEmployee.h"


#include <iostream>
#include <memory>

#define IGNORED_CHARS 1000

using namespace std;

void mainMenu() {
  cout << "\n===== PAYROLL MANAGEMENT SYSTEM =====\n";
  cout << "1. Add Employee (Salaried, Hourly, Commission)\n";
  cout << "2. Display All Employees\n";
  cout << "3. Display Total Payroll\n";
  cout << "4. Calculate Average Pay\n";
  cout << "5. Find Highest Paid Employee\n";
  cout << "6. Exit\n";
  cout << "Enter choice: ";
}

int main() {
  PayrollManager<Employee> payrollManager;

  int choice = 0;

  do {
    mainMenu();
    cin >> choice;

    switch (choice) {

    case 1: {
      int employeeType;
      double salary;
      double bonus;
      double hoursWorked;
      double hourlyRate;
      double commissionRate;
      double sales;
      string name;

      cout << "\nEmployee Type\n";
      cout << "1. Salaried\n";
      cout << "2. Hourly\n";
      cout << "3. Commission\n";
      cout << "Choice: ";
      cin >> employeeType;

      switch (employeeType) {

      case 1:
        cout << "Enter salaried employee name: ";
        cin.ignore(IGNORED_CHARS, '\n'); // Clear the input buffer
        getline(cin, name);

        cout << "Enter base salary: ";
        cin >> salary;

        cout << "Enter bonus: ";
        cin >> bonus;

        payrollManager.addEmployee(
            make_shared<SalariedEmployee>(name, salary, bonus));
        cout << "Salaried employee " << name << " added successfully.\n";
        break;

      case 2:
        cout << "Enter hourly employee name: ";
        cin.ignore(IGNORED_CHARS, '\n'); // Clear the input buffer
        getline(cin, name);

        cout << "Enter base salary: ";
        cin >> salary;

        cout << "Enter hourly rate: ";
        cin >> hourlyRate;

        cout << "Enter hours worked: ";
        cin >> hoursWorked;

        payrollManager.addEmployee(
            make_shared<HourlyEmployee>(name, salary, hourlyRate, hoursWorked));
        cout << "Hourly employee " << name << " added successfully.\n";
        break;

      case 3:
        cout << "Enter commission employee name: ";
        cin.ignore(IGNORED_CHARS, '\n'); // Clear the input buffer
        getline(cin, name);

        cout << "Enter base salary: ";
        cin >> salary;

        cout << "Enter commission rate: ";
        cin >> commissionRate;

        cout << "Enter sales: ";
        cin >> sales;

        payrollManager.addEmployee(make_shared<CommissionEmployee>(
            name, salary, commissionRate, sales));
        cout << "Commission employee " << name << " added successfully.\n";
        break;

      default:
        cout << "Invalid employee type.\n";
      }

      break;
    }

    case 2:
      payrollManager.showAll();
      break;

    case 3:
      cout << "Total Payroll: $" << payrollManager.calculateTotalPayroll()
           << endl;
      break;

    case 4:
      try {
        cout << "Average Pay: $" << payrollManager.calculateAveragePay()
             << endl;
      } catch (const exception &e) {
        cout << e.what() << endl;
      }
      break;

    case 5: {
      auto highestPaid = payrollManager.findHighestPaid();

      if (highestPaid != nullptr) {
        cout << "\nHighest Paid Employee:\n";
        highestPaid->displayInfo();
        cout << "Pay: $" << highestPaid->calculatePay() << endl;
      } else {
        cout << "No employees in payroll.\n";
      }

      break;
    }

    case 6:
      cout << "Exiting program made by Tosssan Azhar\n";
      break;

    default:
      cout << "Invalid menu choice.\n";
    }

  } while (choice != 6);

  return 0;
}