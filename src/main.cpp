#include "../include/CommissionEmployee.h"
#include "../include/HourlyEmployee.h"
#include "../include/InputChecker.h"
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
    choice = InputChecker::validChoice(1, 6);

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
      cout << "0. Back to Main Menu\n";
      cout << "Choice: ";
      employeeType = InputChecker::validChoice(0, 3);

      switch (employeeType) {
      case 0:
        cout << "Returning to main menu.\n";
        break;
      case 1:
        cout << "Enter salaried employee name: ";
        // cin.ignore(IGNORED_CHARS, '\n'); // Clear the input buffer
        name = InputChecker::validString();

        cout << "Enter base salary: ";
        salary = InputChecker::positiveDouble();

        cout << "Enter bonus: ";
        bonus = InputChecker::positiveDouble();

        // Add the salaried employee to the payroll
        payrollManager.addEmployee(
            make_shared<SalariedEmployee>(name, salary, bonus));
        cout << "Salaried employee " << name << " added successfully.\n";
        break;

      case 2:
        cout << "Enter hourly employee name: ";
        // cin.ignore(IGNORED_CHARS, '\n'); // Clear the input buffer
        name = InputChecker::validString();

        cout << "Enter base salary: ";
        salary = InputChecker::positiveDouble();

        cout << "Enter hourly rate: ";
        hourlyRate = InputChecker::positiveDouble();

        cout << "Enter hours worked: ";
        hoursWorked = InputChecker::positiveDouble();

        payrollManager.addEmployee(
            make_shared<HourlyEmployee>(name, salary, hourlyRate, hoursWorked));
        cout << "Hourly employee " << name << " added successfully.\n";
        break;

      case 3:
        cout << "Enter commission employee name: ";
        // cin.ignore(IGNORED_CHARS, '\n'); // Clear the input buffer
        name = InputChecker::validString();

        cout << "Enter base salary: ";
        salary = InputChecker::positiveDouble();

        cout << "Enter commission rate: ";
        commissionRate = InputChecker::positiveDouble();

        cout << "Enter sales: ";
        sales = InputChecker::positiveDouble();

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
      if (payrollManager.isEmpty()) {
        cout << "No employees in payroll.\n";
      } else {
        payrollManager.showAll();
      }
      break;
    case 3:
      try {
        double total = payrollManager.calculateTotalPayroll();
        cout << "Total Payroll: $" << total << endl;
      } catch (const exception &e) {
        cout << e.what() << endl;
      }
      break;
    case 4:
      try {
        double averagePay = payrollManager.calculateAveragePay();
        cout << "Average Pay: $" << averagePay << endl;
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
        cout << "\nNo employees in payroll.\n";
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