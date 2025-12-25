#include <string>
#include <memory>
#include <iostream>
#include <stdexcept>

#include "company.h"
#include "employee.h"


template <typename T>
T* findHighestPaid(const std::vector<std::unique_ptr<T>>& list){
    if (list.empty()){
        throw std::out_of_range("list is empty!");
    }
    T* maxPaid = list[0].get();
    for (const auto& employee : list){
        if (employee->calculateMonthlySalary() > maxPaid->calculateMonthlySalary()){
            maxPaid = employee.get();
        }
    }
    return maxPaid;
}


int main(){
    try {
    Company<Employee> comapny;
    // comapny.addEmployee(
    //     std::make_unique<SalariedEmployee>(SalariedEmployee(10000, 1, "Tom"))
    // );

    // std::cout << "Total Payout: " << comapny.getTotalPayout() << std::endl;
    const auto& employees = comapny.getEmployees();
    auto highet_paid = findHighestPaid(employees);
    int a = 0;
    std::cout << 1 / a << std::endl;
    // std::cout << "Max Paid: " << findHighestPaid(comapny.getEmployees()) << std::endl;
    } catch (const std::out_of_range e){
        std::cout << e.what() << std::endl;
    } catch (const std::exception e){
        std::cout << "General error: " << e.what() << std::endl;
    }

    return 0;
}