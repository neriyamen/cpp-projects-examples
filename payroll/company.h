#pragma once
#include <memory>
#include <string>
#include <vector>

#include "employee.h"

template <typename T>
class Company {
 private:
  std::vector<std::unique_ptr<T>> employees;

 public:
  Company() {}
  ~Company() = default;

  void addEmployee(std::unique_ptr<T> employee) {
    employees.push_back(std::move(employee));
  }

  double getTotalPayout() {
    double totalPayout = 0;
    for (const auto& employee : employees) {
      totalPayout += employee->calculateMonthlySalary();
    }
    return totalPayout;
  }

  const std::vector<std::unique_ptr<T>>& getEmployees() const {
    return employees;
}

};
