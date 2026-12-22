#include "PartTimeEmployee.h"
using namespace std;

PartTimeEmployee::PartTimeEmployee() { }
PartTimeEmployee::PartTimeEmployee(String id,String name, double hours, double rate): 
Employee(id, name), workedHours{hours}, hourlyPaymentRate{rate} { }

double PartTimeEmployee::getWorkedHours() const{
    return workedHours;
}
double PartTimeEmployee::getHourlyPaymentRate() const{
    return hourlyPaymentRate;
}
void PartTimeEmployee::setWorkedHours(double hours){
workedHours=hours;
}
void PartTimeEmployee::setHourlyPaymentRate(double rate){
    hourlyPaymentRate=rate;
}

double PartTimeEmployee::calculateSalary() const{
    return (workedHours*hourlyPaymentRate);
}
void PartTimeEmployee::display() const{
    Employee::display();
    cout<<"\nEmployee Type: Part Time\n";
    cout<<"Salary: "<<calculateSalary()<<"\n";
}

PartTimeEmployee::~PartTimeEmployee() { }