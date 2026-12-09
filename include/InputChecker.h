#ifndef INPUTCHECKER_H
#define INPUTCHECKER_H

#include <string>

#define IGNORED_CHARS 1000

using namespace std;

class InputChecker {
public:
  static int validInt();
  static int validDouble();
  static int positiveDouble();
  static int getChoice(int min, int max);
  static string getName();
};

#endif // INPUTCHECKER_H