#ifndef INPUTCHECKER_H
#define INPUTCHECKER_H

#include <string>
#include <iostream>

#define IGNORED_CHARS 1000

using namespace std;

class InputChecker {
public:
  static int validInt();
  static double validDouble();
  static double positiveDouble();
  static int getChoice(int min, int max);
  static string getName();
};

#endif // INPUTCHECKER_H