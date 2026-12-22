#include "Employee.h"
#include<iostream>
using namespace std;

Employee::Employee() { }
Employee::Employee(String id, String name): empID{id}, empName{name} { }
String Employee::getEmpID() const{
    return empID;
}
String Employee::getEmpName() const{
    return empName;
}

void Employee::setEmpID(const String& id){
    empID=id;
}
void Employee::setEmpName(const String& name){
    empName= name;
}

void Employee::display() const{
    cout<<"Employee ID: "<< empID<<"\nEmployee Name: "<< empName;
}

Employee::~Employee(){ }
