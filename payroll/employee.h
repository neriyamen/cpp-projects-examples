#pragma once
#include <iostream>
#include <string>

class Employee {
 private:
  int id;
  std::string name;

 protected:
  double baseSalary;

 public:
  Employee(double baseSalary, int id, std::string name)
      : baseSalary(baseSalary), id(id), name(name) {};

  virtual ~Employee() = default;

  virtual double calculateMonthlySalary() const = 0;
};

class SalariedEmployee : public Employee {
 public:
  SalariedEmployee(double baseSalary, int id, std::string name)
      : Employee(baseSalary, id, name) {}
  ~SalariedEmployee() = default;

  double calculateMonthlySalary() const override { return baseSalary; }
};

class HourlyEmployee : public Employee {
 private:
  int hoursWorked;
  int hourlyRate;

 public:
  HourlyEmployee(double baseSalary, int id, std::string name, int hoursWorked,
                 int hourlyRate)
      : Employee(baseSalary, id, name),
        hoursWorked(hoursWorked),
        hourlyRate(hourlyRate) {}
  ~HourlyEmployee() = default;
  double calculateMonthlySalary() const override {
    if (hourlyRate * hoursWorked > baseSalary) {
      return baseSalary;
    }
    return hourlyRate * hoursWorked;
  }
};