#ifndef PAYROLLMANAGER_H
#define PAYROLLMANAGER_H

#include <memory>
#include <vector>

using namespace std;

template <typename T> class PayroolManager {
  vector<shared_ptr<T>> employees;

public:
  void addEmployee(shared_ptr<T> emp);
  double computeTotalPayroll() const;
  double computeAveragePay() const;
  shared_ptr<T> findHighestPaid() const;
  void showAll() const;
};

#endif // PAYROLLMANAGER_H
