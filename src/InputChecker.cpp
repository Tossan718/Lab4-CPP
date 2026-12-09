#include "../include/InputChecker.h"

int InputChecker::validInt() {
  string input;
  int value;
  size_t pos;

  while (true) {
    getline(cin, input);

    if (input.empty() ||
        input.find_first_not_of(" \t\n\r\f\v") == string::npos) {
      cout << "Input cannot be blank. Try again: ";
      continue;
    }

    try {
      value = stoi(input, &pos);

      if (pos != input.length()) {
        throw invalid_argument("Invalid");
      }

      return value;
    } catch (...) {
      cout << "Invalid integer. Try again: ";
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
      cout << "Input cannot be blank. Try again: ";
      continue;
    }

    try {
      value = stod(input, &pos);

      if (pos != input.length()) {
        throw invalid_argument("Invalid");
      }

      return value;
    } catch (...) {
      cout << "Invalid number. Try again: ";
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
int InputChecker::getChoice(int min, int max) {
  while (true) {
    int choice = validInt();

    if (choice >= min && choice <= max) {
      return choice;
    }
    cout << "Enter a value between " << min << " and " << max
         << ". Try again: ";
  }
}

string InputChecker::getName() {
    string name;

    while (true) {
        getline(cin, name);

        // Check for empty or whitespace-only input
        if (name.empty() ||
            name.find_first_not_of(" \t\n\r\f\v") == string::npos) {
            cout << "Name cannot be blank. Try again: ";
            continue;
        }

        bool valid = true;

        for (char c : name) {
            if (!isalpha(static_cast<unsigned char>(c)) &&
                !isspace(static_cast<unsigned char>(c))) {
                valid = false;
                break;
            }
        }

        if (valid) {
            return name;
        }

        cout << "Name must contain only letters and spaces. Try again: ";
    }
}


