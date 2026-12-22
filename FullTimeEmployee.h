#ifndef FullTimeEMPLOYEE_H
#define FullTimeEMPLOYEE_H

#include "Employee.h"
#include "String.h"

class FullTimeEmployee:public Employee{
double monthlySalary{};

public:
FullTimeEmployee();
FullTimeEmployee(String,String, double);
double getMonthlySalary( ) const;
void setMonthlySalary(double);
void display() const override;
double calculateSalary()const override;
~FullTimeEmployee();
};

#endif