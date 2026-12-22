#include "FullTimeEmployee.h"
using namespace std;

FullTimeEmployee::FullTimeEmployee() {}

FullTimeEmployee::FullTimeEmployee(String id,String name, double salary): Employee{id, name}, monthlySalary{salary} { }
double FullTimeEmployee::getMonthlySalary( ) const{
    return monthlySalary;
}
void FullTimeEmployee::setMonthlySalary(double salary){
monthlySalary=salary;
}
void FullTimeEmployee::display() const{
    Employee::display();
    cout<<"\nEmployee Type: Full Time\n";
    cout<<"Salary: "<<monthlySalary<<"\n";
}
double FullTimeEmployee::calculateSalary() const{
    return monthlySalary;
}
FullTimeEmployee::~FullTimeEmployee() {}
