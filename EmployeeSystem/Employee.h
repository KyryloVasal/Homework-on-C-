#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <iostream>

using namespace std;


class Employee {
private:
    string employeeLastName;
    string employeeFirstName;
    string employeePosition;
    double employeeSalary;

public:
    Employee();
    Employee(string lastName, string firstName, string position, double salary);

    string getLastName() const;

    void setLastName(string lastName);
    void setFirstName(string firstName);
    void setPosition(string position);
    void setSalary(double salary);

    void displayEmployeeInfo() const;
    string serializeForFile() const;
    static Employee deserializeFromFile(string dataLine);
};

#endif