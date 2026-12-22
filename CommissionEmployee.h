#ifndef COMMISSIONEMPLOYEE_H
#define COMMISSIONEMPLOYEE_H

#include "Employee.h"
#include "String.h"

class CommissionBaseEmployee:public Employee{
double baseSalary{};
double commissionPercentage{};

public:
CommissionBaseEmployee();
CommissionBaseEmployee(String,String, double, double);
double getBaseSalary() const;
double getCommissionPercentage() const;
void setBaseSalary(double );
void setCommissionPercentage(double );

double calculateSalary() const override;
void display() const override;
~CommissionBaseEmployee();
};

#endif