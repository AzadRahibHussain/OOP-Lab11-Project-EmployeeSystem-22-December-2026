#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include "String.h"

class Employee{
String empID{};
String empName{};

public:

Employee();
Employee(String, String);
String getEmpID() const;
String getEmpName() const;
void setEmpID(const String& );
void setEmpName(const String& );

virtual void display() const;
virtual double calculateSalary()const=0;

virtual ~Employee();

};


#endif