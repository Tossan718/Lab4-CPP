#include "../include/InputChecker.h"
#include <ctype.h>
#include <iostream>
#include <stdexcept>

int InputChecker::validInt() {
  string input;
  int value;
  // input string position
  size_t pos;

  while (true) {
    getline(cin, input);

    if (input.empty() ||
        input.find_first_not_of(" \t\n\r\f\v") == string::npos) {
      cout << "Input cannot be blank. Please enter a number: ";
      continue;
    }

    try {
      // Use stoi to convert string to int and check for invalid characters
      value = stoi(input, &pos);

      if (pos != input.length()) {
        throw invalid_argument("Invalid ");
      }

      return value;
    } catch (...) {
      cout << "Invalid integer. Please enter a number: ";
    }
  }
}

double InputChecker::validDouble() {
  string input;
  double value;
  size_t pos;

  while (true) {
    getline(cin, input);

    if (input.empty() ||
        input.find_first_not_of(" \t\n\r\f\v") == string::npos) {
      cout << "Input cannot be blank. Please enter a number: ";
      continue;
    }

    try {
      // Use stod to convert string to double and check for invalid characters
      value = stod(input, &pos);

      if (pos != input.length()) {
        throw invalid_argument("Invalid");
      }

      return value;
    } catch (...) {
      cout << "Invalid input. Please enter a number: ";
    }
  }
}

double InputChecker::positiveDouble() {
  while (true) {
    double value = validDouble();

    if (value > 0) {
      return value;
    }
    cout << "Value must be positive. Try again: ";
  }
}

// Function to get a valid choice from the user within a specified range
int InputChecker::validChoice(int min, int max) {
  while (true) {
    int choice = validInt();

    if (choice >= min && choice <= max) {
      return choice;
    }
    cout << "Enter a value between " << min << " and " << max
         << ". Please enter betwen the values: ";
  }
}

string InputChecker::validString() {
  string input;

  while (true) {
    getline(cin, input);

    // Check for empty or whitespace-only input
    if (input.empty() ||
        input.find_first_not_of(" \t\n\r\f\v") == string::npos) {
      cout << "Input cannot be blank. Please enter: ";
      continue;
    }

    bool valid = true;

    for (char c : input) {
      // Check if the character is not a letter and not a space
      // static cast convert c to unsigned char with before passing to isalpha
      // and isspace
      if (!isalpha(static_cast<unsigned char>(c)) &&
          !isspace(static_cast<unsigned char>(c))) {
        valid = false; // Set valid to false if an invalid character is found
        break;
      }
    }

    if (valid) {
      return input;
    }

    cout << "Input must contain only letters and spaces. Please enter "
            "correctly: ";
  }
}
