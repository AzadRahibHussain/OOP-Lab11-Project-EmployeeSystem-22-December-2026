#ifndef PartTimeEMPLOYEE_H
#define PartTimeEMPLOYEE_H

#include "Employee.h"
#include "String.h"

class PartTimeEmployee:public Employee{
double workedHours {};
double hourlyPaymentRate{};

public:
PartTimeEmployee();
PartTimeEmployee(String,String, double, double);
double getWorkedHours() const;
double getHourlyPaymentRate() const;
void setWorkedHours(double );
void setHourlyPaymentRate(double );

double calculateSalary() const override;
void display() const override;

~PartTimeEmployee();
};

#endif