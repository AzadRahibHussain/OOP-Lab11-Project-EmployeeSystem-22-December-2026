#include "Employee.h"
#include "FullTimeEmployee.h"
#include "PartTimeEmployee.h"
#include "CommissionEmployee.h"
#include "DArrayTemplate.h"

#include <iostream>
using namespace std;

int main() {
    DArray<Employee*> employees;

    employees.pushBack(new FullTimeEmployee{"FTE-01", "Zain Ali", 6000.50});
    employees.pushBack(new PartTimeEmployee{"PTE-01", "Ali Akbar", 8.5, 500});
    employees.pushBack(new CommissionBaseEmployee{"CBE-01", "Bewafa Jawani", 3000.50, 10});

    double totalPayroll{0.0};

    for (int i{0}; i < employees.getSize(); i++) {
        employees[i]->display();
        totalPayroll += employees[i]->calculateSalary();
        cout << "\n";
    }

    cout << "Total Company Payroll: " << totalPayroll << "\n";

    for (int i{0}; i < employees.getSize(); i++) {
        delete employees[i];
        employees[i] = nullptr;
    }

    return 0;
}
