#include "CommissionEmployee.h"
using namespace std;

CommissionBaseEmployee::CommissionBaseEmployee() { }

CommissionBaseEmployee::CommissionBaseEmployee(String id,String name, double salary, double commission):
Employee(id, name), baseSalary{salary}, commissionPercentage(commission) {}

double CommissionBaseEmployee::getBaseSalary() const{
    return baseSalary;
}
double CommissionBaseEmployee::getCommissionPercentage() const{
    return commissionPercentage;
}
void CommissionBaseEmployee::setBaseSalary(double b_salary){
    baseSalary=b_salary;
}
void CommissionBaseEmployee::setCommissionPercentage(double c_percent){
    commissionPercentage=c_percent;
}

double  CommissionBaseEmployee::calculateSalary() const{
return (baseSalary+ ((baseSalary*commissionPercentage)/100));
}
void CommissionBaseEmployee::display() const {
    Employee::display();
    cout<<"\nEmployee Type: Commission Based\n";
    cout<<"Salary: "<<calculateSalary()<<"\n";
}
CommissionBaseEmployee::~CommissionBaseEmployee() { }