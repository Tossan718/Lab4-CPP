#ifndef INPUTCHECKER_H
#define INPUTCHECKER_H

#include <string>


using namespace std;

// InputChecker class for validating user input
class InputChecker {
public:
  static int validInt();
  static double validDouble();
  static double positiveDouble();
  static int validChoice(int min, int max);
  static string validString();
};

#endif // INPUTCHECKER_H